
Dado o exemplo abaixo:
```c
#include <stdlib.h>
#include <stdio.h>

size_t n = 5; /* size_t é um tipo de dado inteiro sem sinal (apeas valores zero ou positios usado em C e C++ para representar tamanhos de objetos na memória, quantidades de elmentos e índices. Ele é definido para comportar o tamanho máximo teoricamente possível de qualquer objeto na arquitetura alvo.
Principais caracteristicas:
- Portabilidade: Seu tamanho em buts depende da arquitetura e do compilador (costuma ter 32 bits em sistemas de 32 bits e 64 bits em sistemas de 64 bits), garantindo que o código se adapte sem estourar limites como UINT_MAX.
- Sem sinal (unsidned): Nunca representa números negativos, o que evita tamanhos inválidos, mas exige atenção em loops decrescentes (como i >= 0, o que nunca fica falso com um tipo sem sinal).
- Onde fica definido: Aparece em cabeçalhos como <stddef.h>, <stdlib.h> e <string.h> em C, e cstddef> (geralmente como std::size_t) em C++
  
size_f é normalmente usado para indexar aranjos (arrays) e fazer contagem em laços (loops). Por que? Vamos usar um exemplo: ao usar um tipo diferente, como unsigned int, para indexar um arranjo, é possível que a operação de indexação falhe em sistemas 64 bit quando o índice exceder o valor de UINT_MAX, ou se o índice depende de aritmética modular para voltar ao valr zero após incrementar o índice máximo 1.  

 */
int *v = malloc(n * sizeof *v); // pede n*4 bytes à heap
if (v == NULL) {                // OBRIGATORIO: malloc pode falhar
	perror("malloc");
	return 1;
}
for (size_t i = 0; i < n; i++) v[i] = (int)i;

free(v); // devolve memória que foi solicitada à heap
v = NULL; // evita use-after-free acidental
```

REGRAS:
- sizeof *v é melhor que sizeof(int): se o tipo mudar, o código continua correto.
- Cada malloc precisa de exatamente um free. Nem zero, nem dois, ou seja, nem leak nem double free.
- O malloc não zera a memória. Ela vem com lixo (indetrminate values). Para zerar, use calloc(c, sizeof *v).
- Um erro clássico é usar sizeof(v) acreditando que dará o tamanho do aray. Em ponteiro, da 8 bytes (o tamanho do ponteiro).

STACK                 HEAP
┌────────┐            ┌───┬───┬───┬───┬───┐
│ v ─────┼──────────► │ 0 │ 1 │ 2 │ 3 │ 4 │
└────────┘            └───┴───┴───┴───┴───┘

## Erros básicos (os que viram vuln - CVE)

``` c
v[5] = 1; // off-by-one: heap buffer overflow (CWE-122)
free(v);
v[0] = 1; // use-after-free (CWE-416)
free(v); // double free (CWE-415)
```
C não verifica limites. Escrever fora do bloco corrompe a memória vizinha de forma silenciosa.

