
## Vetor dinâmico de verdade

Chamar realloc a cada elemento seria O(n²). A solução é crescimento geométrico (geometric growth): dobrar a capacidade quando encher. Isso da push com custo O(1) amortized.
```c
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>

typedef struct {
	int *data;
	size_t len; // conta quantos elementos tem
	size_t cap; // quantos elementos cabem
} IntVec;

void vec_init(IntVec *v) { v->data = NULL; v->len = 0; v->cap = 0; }

int vec_push(IntVec *v, int x) {
	if (v->len == v->cap) {
		if (v->cap > SIZE_MAX / 2 / sizeof *v->data) return -1; // overflow guard
		size_t ncap = v->cap ? v->cap * 2 : 4;
		int *tmp = realloc(v->data, ncap * sizeof *tmp);
		if (!tmp) return -1;
		v->data = tmp;
		v->cap = ncap;
	}
	v->data[v->len++] = x;
	return 0;
}

void vec_free(IntVec *v) { free(v->data); vec_init(v); }
```
Este é o ArrayList do Java, o std::vector do C++ e a list do python implementados em C.


Antes de entender o código acima, precisamos entender algumas coisas:

## 1 O que esse código pretende fazer?

Imagine que você queira guardar números inteiros:
```c
10, 20, 30, 40
```

Uma maneira de fazer isso em C é usando um array:

```c
int numeros[4] = {10, 20, 30, 40};
```

Vamos entender:
- int: tipo de dado inteiro.
- numeos: nome do array.
- "[4]" quantidade de posições disponíveis.
- {10, 20, 30, 40}: valores armazenados.

O problema é que esse array tem tamanho fixo: quatro posições.

E se você quiser adicionar um quinto número?

Um array tradicional não aumenta automaticamente de tamanho.

É justamente esse problema que o código acima resolve.

Ele cria um vetor que começa pequeno e aumenta sua capacidade conforme necessário.

Por exemplo:


| Operação      | Elementos          | Capacidade |
| ------------- | ------------------ | ---------- |
| Inicialização | Nenhum             | 0          |
| Adicionar 10  | 10                 | 4          |
| Adicionar 20  | 10, 20             | 4          |
| Adicionar 30  | 10, 20, 30         | 4          |
| Adicionar 40  | 10, 20, 30, 40     | 4          |
| Adicionar 50  | 10, 20, 30, 40, 50 | 8          |
Perceba que a capacidade aumenta de 4 para 8.

Agora destrinchando item a item:

### Primeira linha: importando uma lib

```c
#include <stdint.h>
```

"#include"
É uma instrução do pré-processador do C.
Basicamente, informa ao compilador que queremos incluir declarações de uma biblioteca ou arquivo.

Pense nisso como disponibiizar ferramentas ao programa.

"<stdint.h>"
É uma lib padrão do C.

Ela disponibiliza inteiros com tamanhos específicos como
- int8_t
- int16_t
- int32_t
- int64_t
Também disponibiliza algumas constantes relacionadas a esses tipos.

Atenção: nosso codigo utiliza outras funcionalidades que precisam de outra lib:
"#include <stdlib.h>"

Ela disponibiliza entre outras coisas:
- malloc()
- realloc()
- free()

Também precisamos de 
"#include <stddef.h>"
que disponibiliza o tipo size_f

Portanto seria melhor começar com:
```c
#include <stdint.h>
#include <stddef.h>
#include <sdlib.h>
```

### 3 - O que é uma estrutura (struct)?

Parte muito importante:
```c
typedef struct {
	int *data;
	size_t len;
	size_t cap;
} IntVec;
```

Aqui estamos criando uma estrutura. Uma estrutura permite agrupar diferentes variáveis em um bloco único.

Imagine que você queira representar um usuário:

```c
struct Usuario {
	int idade;
	int codigo;
};
```

Você está agrupandoduas informaçoes relacionadas:
- idade
- codigo

No nosso caso, queremos agrupar três informações necessárias para controlar nosso vetor dinâmico:

```c
typedef struct {
	int *data;
	syze_t len;
	size_t cap;
} IntVec;
```

Vamos entender cada uma.

#### 3.1 typedef

typedef permite criar um nome alternativo para um tipo
Exemplo:

```c
typedef unsigned int Numero;
```
Para mais informações a respeito de unsigned: [[01 Unsigned int]]

Agora podemos escrever:

```c
Numero idade = 25;
```

Em vez de:

```c
unsigned int idade = 25;
```

No nosso código:

```c
typedef struct {
	...
} IntVec;
```
Estamos criando um tipo chamado IntVec . 

Assim, podemos declarar variáveis desse tipo

```c
IntVec meu_vetor;
```

#### 3.2 int *data

Essa é uma das partes mais importantes do código.

Vamos começar pelo mais simples.

```c
int data;
```
Significa que estamos criando uma variável chamada data que armazena um número inteiro.

Mas temos um asterisco:

```c
int *data;
```
O asterisco indica que data é um ponteiro para inteiro.

O que isso significa?
Uma variável normalmente guarda um valor.
Um ponteiro guarda um endereço de memória.
Imagine a memória do computador como um conjunto de gavetas numeradas.
Cada gaveta possui um endereço.
Um ponteiro guarda o endereço de uma dessas gavetas.

Por exemplo:

```c
int numero = 10;
int *ponteiro = &numero;
```

Aqui temos duas coisas:
- numero armazena o valor 10.
- o ponteiro armazena o endereço de memória onde numero está.

O símbolo & significa: obtenha o endereço de memória dessa variável.

Já o "*", quando utilizado antes de um ponteiro em uma expressão, permite acessar o valor armazenado naquele endereço.

Exemplo:
```c
printf("%d", *ponteiro);
```
resultado:
```c
10
```

Voltando ao nosso código:
```c
int *data;
```

Estamos dizendo que data guardará o endereço de memória de uma região que contém números inteiros

Essa região será utilizada para armazenar os elementos do nosso vetor.

#### 3.3 size_t len

```c
size_t len;
```
Temos:
- size_t: tipo de dado inteiro sem sinal, utilizado para representar tamanhos e quantidades. Entenda: [[02 Size_t]]
- len: nome da variável

Essa variável representa quantoes elementos existem atualmente no vetor.

Exemplo:

```c
data = [10, 20, 30]
len = 3
```
Temos três elementos armazenados.

#### 3.4 size_t cap

```c
size_t cap;
```
Representa a capacidade total do vetor.

Vamos diferenciar:
- len: quantos elementos estão efetivamente armazenados
- cap: quantos elementos cabem na memória atualmente reservada.

Exemplo:

```c
Elementos: [10, 20, 30]

len = 3
cap = 4
```
Existem três elementos, mas há espaço reservado para quatro.

Essa diferença é fundamental para entender o funcionamento do vetor dinâmico.

#### 4. Inicializando o vetor

Agora vamos para:
```c
void vec_init(IntVe *v) {
	v->data = NULL;
	v->len = 0;
	v->cap = 0;
}
```
Essa função inicializa nosso vetor.

Primeiro:
##### O que significa void?

void significa que a função não retorna nenhum valor.

Compare:
```c
int somar() {
	return 10;
}
```
Essa função retorna um inteiro.

Já:
```c
void iniciar () {
	printf("iniciando");
}
```
Não retorna nenhum valor.

##### O que significa vec_init?

É simplesmente o nome da função.

Poderiamos chamá-la de:
```c
inicializar_vetor
```
O nome é uma escolha a cargo do programador.

##### O que significa IntVec *v?

Aqui temos novamente um ponteiro

```c
IntVec *v
```
Significa que a função recebe um ponteiro para um estrutura do tipo IntVec.

Porque queremos modificar a estrutura original, não uma cópia dela.

Agora chegamos a uma sintaxe nova:

```c
v->data
```
O operador `->` permite acessar um campo de uma estrutura através de um ponteiro.

É o equivalente a escrever:
```c
(*v).data
```

Não precisa decorar isso imediatamente.

Apenas entenda:
- . acessa um campo de uma estrutura.
- `->` acessa um campo de uma estrutura através de um ponteiro.

##### Primeira instrução:

```c
v->data = NULL;
```

NULL representa um ponteiro que não aponta para nenhum objeto válido.
Estamos dizendo que ainda não existe memória reservada para os elementos.

##### Segunda instrução:

```c
v->len = 0;
```
Não existem elementos armazenados.

##### Terceira instrução:

```c
v->cap = 0;
```
Não existe capacidade reservada.

Portanto, depois da inicialização:

```c
data = NULL
len = 0
cap = 0
```
Nosso vetor está vazio.

#### 5. A função mais importante: vec_push()

core do código:
```c
int vec_push(IntVec *v, int x) {}
```
Essa função adiciona um elemento ao vetor.


Vamos analisar a declaração:
- int: a função retorna um número inteiro.
- vec_push: nome da função.
- `IntVec *v`: recebe um ponteiro para o nosso vetor.
- int x: recebe o número inteiro que queremos adicionar.

Por exemplo:
```c
vec_push(&meu_vetor, 10);
```
Estamos pedindo para adicionar o número 10 ao vetor.

Observe o & ante de meu_vetor.

Ele fornece o endereço da variável, permitindo que a função modifique o vetor original.


#### 5.1 A condição IF

```c
if (v->len == v->cap){}
```

A quantidade de elementos armazenados já é igual à capacidade disponível?
Se sim, precisamos aumentar o espaço reservado.

Exemplo:

```
len = 4
cap = 4
```
Não cabe outro elemento.

Precisamos aumentar a capacidade.

#### 5.2 Proteção contra overflow

```c
if (v->cap > SIZE_MAX / 2 / sizeof *v->data)
	return -1;
```
Essa linha é um pouco mais avançada, mas essencial para o objetivo de aprendizado em segurança.

Em partes:

##### O que é SIZE_MAX?
É o maior valor que pode ser representado pelo tipo size_t.

##### O que significa sizeof?
sizeof informa quantos bytes determinado tipo ou objeto ocupa.

Exemplo:
```c
sizeof(int)
```
Em uma plataforma comum, retorna 4.

Ou seja, um inteiro ocupa quantro bytes.

##### E o sizeof *v->data?

Lembra que data é um ponteiro para inteiro?

O * acessa o objeto apontado.
Portanto:

```c
sizeof *v->data
```
É equivalente a:
```c
sizeof(int)
```

##### E o que significa return -1

Encerra imediatamente a função e retorna -1.

Nesse código, -1 representa uma falha.

A condição verifica se dobrar a capacidade poderia ultrapassar o limite de tamanho representável por size_t.

Isso é uma proteção contra overflow aritmético.

###### Por que isso importa em segurança?

Porque operações com tamanhos incorretos podem provocar alocações menores do que o necessário. Isso pode abrir caminho para vulnerabilidades como buffer oveflow.

#### 6. Aumentando a capacidade

Agora:

```c
size_t ncap = v->cap ? v->cap * 2 : 4;
```
Essa linha uitiliza operador ternário.

É uma maneira compacta de escrever uma condição.

Sua estrutura é:

```c
condicao ? valor_se_verdadeiro : valor_se_falso;
```


No nosso caso:

```c
v->cap ? v->cap * 2 : 4;
```

significa:
- Se `v->cap` for diferente de zero, muliplique sua capacidade por 2.
- Caso contrário, comece com capacidade 4.

É equivalente a:

```c
size_t ncap;

if (v->cap != 0) {
	ncap = v->cap * 2;
} else {
	ncap = 4;
}
```

Exemplo:


| Capacidade Anterior | Nova Capacidade |
| ------------------- | --------------- |
| 0                   | 4               |
| 4                   | 8               |
| 8                   | 16              |
| 16                  | 32              |
Isso é chamado de estratégia de crescimento exponencial.

#### 7. realloc(): a parte que mexe diretamente com a memória

Função muito importante:

```c
int *tmp = realloc(v->data, ncap * sizeof * tmp);
```
Essa linha merece atenção especial.

##### O que é realloc()?

realloc() é uma função da biblioteca <stdlib.h>.

Ela permite redimensionar uma região da memória que foi alocada dinamicamente.

Imagine que temos:

```c
Memória reservada:
[10] [20] [30] [40]
```

Queremos aumenta essa região para comportar oito inteiros.

Utilizamos:
```
realloc(v->data, ncap * sizeof *tmp);
```

O primeiro argumento:

```
v->data
```

É o endereço da memória que já temos reservada.

O segundo:

```
ncap * sizeof *tmp
```

É a quantidade de bytes que queremos reservar.

Se `ncap` for 8 e cada inteiro ocupar 4 bytes:

```
8 * 4 = 32 bytes
```

Precisamos de 32 bytes.

### Por que existe `tmp`?

```
int *tmp = realloc(...);
```

Estamos armazenando o resultado de `realloc()` em um ponteiro temporário.

Isso é importante.

Se `realloc()` não conseguir reservar a memória solicitada, retorna `NULL`.

Se atribuíssemos diretamente ao ponteiro original:

```
v->data = realloc(v->data, ...);
```

Poderíamos perder o endereço da memória antiga caso a operação falhasse.

Isso poderia causar um vazamento de memória (_memory leak_).

Utilizar `tmp` evita esse problema.

## 7.1. Verificando se a alocação funcionou

```
if (!tmp) return -1;
```

O símbolo `!` significa negação lógica.

Portanto:

```
!tmp
```

Significa que `tmp` é nulo.

É equivalente a:

```
if (tmp == NULL) {
    return -1;
}
```

Se a alocação falhar, encerramos a função.

## 7.2. Atualizando o ponteiro

```
v->data = tmp;
```

Agora atualizamos o ponteiro original.

Ele passa a apontar para a região de memória redimensionada.

## 7.3. Atualizando a capacidade

```
v->cap = ncap;
```

Atualizamos a capacidade do vetor.

Se antes cabiam quatro elementos e agora cabem oito:

```
cap = 8
```

---

# 8. Adicionando efetivamente o elemento

Finalmente:

```
v->data[v->len++] = x;
```

Essa linha pode parecer assustadora, mas vamos desmontá-la.

Primeiro:

```
v->data
```

É nosso array de inteiros.

Segundo:

```
v->data[0]
```

Acessa o primeiro elemento.

Em C, os índices começam em zero.

Exemplo:

```
int numeros[3] = {10, 20, 30};
```

|Índice|Valor|
|---|---|
|0|10|
|1|20|
|2|30|

Agora observe:

```
v->data[v->len]
```

Estamos acessando a posição correspondente à quantidade atual de elementos.

Se existem três elementos:

```
len = 3
```

O próximo elemento será colocado na posição 3.

Agora chegamos ao:

```
v->len++
```

`++` é o operador de incremento.

Ele aumenta uma variável em 1.

Por exemplo:

```
int x = 5;
x++;
```

Agora `x` vale 6.

Mas existe um detalhe importante:

```
v->data[v->len++] = x;
```

Como estamos utilizando o incremento pós-fixado (`++` depois da variável), primeiro usamos o valor antigo de `len` para acessar a posição e depois incrementamos `len`.

É equivalente a:

```
v->data[v->len] = x;
v->len = v->len + 1;
```

Finalmente:

```
return 0;
```

Retorna zero para indicar que a operação foi realizada com sucesso.

---

# 9. Liberando a memória

A última função:

```
void vec_free(IntVec *v) {
    free(v->data);
    vec_init(v);
}
```

Essa função libera a memória utilizada pelo vetor.

### O que é free()?

Quando utilizamos `realloc()` ou `malloc()` para reservar memória dinamicamente, precisamos liberar essa memória quando não precisarmos mais dela.

Utilizamos:

```
free(v->data);
```

Isso informa ao sistema que aquela região de memória não precisa mais permanecer alocada para nosso programa.

Se esquecermos de liberar memória que não será mais utilizada, podemos provocar um vazamento de memória.

### E por que chamar vec_init() novamente?

```
vec_init(v);
```

Lembra da nossa função de inicialização?

Ela redefine:

```
v->data = NULL;
v->len = 0;
v->cap = 0;
```

Isso deixa a estrutura em um estado inicial válido depois da liberação.

É uma boa prática porque evita que o ponteiro continue guardando um endereço de memória que já foi liberado.

---

# 10. Visualizando o funcionamento completo

Imagine que executamos:

```
IntVec numeros;

vec_init(&numeros);

vec_push(&numeros, 10);
vec_push(&numeros, 20);
vec_push(&numeros, 30);
vec_push(&numeros, 40);
vec_push(&numeros, 50);

vec_free(&numeros);
```

Vamos acompanhar.

**Primeiro:**

```
IntVec numeros;
vec_init(&numeros);
```

Estado:

```
data = NULL
len = 0
cap = 0
```

**Segundo:**

```
vec_push(&numeros, 10);
```

Como a capacidade é zero, reservamos espaço para quatro inteiros.

```
[10] [ ] [ ] [ ]

len = 1
cap = 4
```

**Terceiro:**

```
vec_push(&numeros, 20);
```

```
[10] [20] [ ] [ ]

len = 2
cap = 4
```

**Quarto:**

```
vec_push(&numeros, 30);
```

```
[10] [20] [30] [ ]

len = 3
cap = 4
```

**Quinto:**

```
vec_push(&numeros, 40);
```

```
[10] [20] [30] [40]

len = 4
cap = 4
```

**Sexto:**

```
vec_push(&numeros, 50);
```

Agora não existe mais espaço disponível.

O programa utiliza `realloc()` para aumentar a capacidade para oito.

```
[10] [20] [30] [40] [50] [ ] [ ] [ ]

len = 5
cap = 8
```

**Por último:**

```
vec_free(&numeros);
```

A memória é liberada.

---

# 11. O que você precisa aprender dessa sintaxe de C

Vou organizar os conceitos que apareceram, porque não recomendo tentar decorar tudo de uma vez.

|Sintaxe|Significado|
|---|---|
|`#include`|Inclui declarações de bibliotecas|
|`int`|Tipo inteiro|
|`void`|Ausência de tipo de retorno|
|`typedef`|Cria um nome alternativo para um tipo|
|`struct`|Agrupa variáveis em uma estrutura|
|`*`|Declara um ponteiro ou acessa o objeto apontado|
|`&`|Obtém o endereço de uma variável|
|`->`|Acessa um campo através de um ponteiro|
|`.`|Acessa um campo de uma estrutura|
|`NULL`|Ponteiro nulo|
|`if`|Condicional|
|`==`|Comparação de igualdade|
|`=`|Atribuição|
|`!`|Negação lógica|
|`++`|Incremento|
|`return`|Retorna um valor ou encerra a função|
|`sizeof`|Informa o tamanho em bytes|
|`? :`|Operador ternário|
|`[]`|Acessa uma posição de um array|
|`{}`|Delimita blocos de código ou inicializa agregados|
|`;`|Finaliza uma instrução|

# 12. Minha recomendação: não avance sem dominar ponteiros

Considerando que seu objetivo é aprender C para compreender segurança de baixo nível e vulnerabilidades de memória, eu daria atenção especial a cinco conceitos:

1. **Variáveis e tipos:** como os dados são armazenados.
2. **Arrays:** como os elementos são organizados na memória.
3. **Ponteiros:** como acessar endereços de memória.
4. **Alocação dinâmica:** `malloc`, `realloc` e `free`.
5. **Gerenciamento de memória:** buffer overflow, use-after-free, double-free e memory leak.

Uma observação importante: o código apresentado é um bom exemplo didático, mas há um detalhe técnico. Para utilizar `SIZE_MAX`, é necessário incluir `<stdint.h>`, como já foi feito. As demais declarações exigem os cabeçalhos que mencionei anteriormente.

---