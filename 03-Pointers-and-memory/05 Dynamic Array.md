
## Vetor dinâmico de verdade

Chamar realloc a cada elemento seria O(n²). A solução é crescimento geométrico (geometric growth): dobrar a capacidade quando encher. Isso da push com custo O(1) amortized.
```c
#include <stdint.h>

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

Agora chegamos a uma sinaxe nova:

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

NULL representa um ponteiro que não aponta para nenhum objetivo válido.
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

#### A função mais importante: vec_push()

core do código:
```c
int vec_push(IntVec *v, int x) {}
```
Essa função adiciona um elemento ao vetor.








