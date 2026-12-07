
# Conceitos


## Conceito de memória em arq. de computadores

-> Em arquitetura de computadores, memória não é exatamente um componente unico, mas um sistema organizado em uma hierarquia que equilibra três fatores conflitantes entre si:
- Velocidade de acesso;
- Capacidade de armazenamento;
- Custo por bit;

A RAM atua com endereços, cada localidade guarda 1 byte (8bits) e tem um endereço específico:
Cada endereço seria como a tabela abaixo, espaço para 8 bits, ou seja, equivalente a 1byte.

|     |     |     |     |
| --- | --- | --- | --- |
|     |     |     |     |

Visualmnte em C:
```c
int x = 42; // x alocado em algum endereço. Ocupando 4 bytes
int *p = &x; // p guarda o endereço de memória de x
printf("%d", *p); // *p = algo como: "vá até esse endereço e leia": 42

```
- &x > referencia o valor da variavel x;
- *p referencia o que está no endereço de p(dereference) > o valor da variavel x;
- Um pontieo é só um número, o endereço, localização da memória, como endereço de uma casa.




## Heap != stack

Em C, heap é uma região da memória usada para alocação dinâmica, onde você reserva e libera espaço de forma manual enquato o programa executa.

-> Controle manual: Pedimos memória com funções como malloc(), calloc(), ou realloc() e devolvemos com free().
-> Tempo de vida flexível: Difere-se da stack, pilha, por os dados no heap não somem automaticamente quando uma função termina. Eles ficam lá até você chamar free() ou até que o programa seja encerrado.
-> Tamanho e flexibilidade: Constuma ser bem maior que a stack e aceita tamanhos definidos em tempo de execução como um vetor cujo tamanho o usuário digita.

Exemplo de heap:
```c
#include <stdio.h>
#include <stdio.h>

int main(void) {
	int *numeros = malloc(5 * sizeof(int)); /* Aloca 5 inteiros no heap */
	if (numeros == NULL) {
		return 1; /* Falha na alocação de memória */
	}
	
	numeros[0] = 42;
	printf("%d\n", numeros[0]);
	
	free(numeros); /* Libera memória ao terminar */
	return 0;
}
```

