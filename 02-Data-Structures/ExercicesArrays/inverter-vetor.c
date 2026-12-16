#include <stdio.h>
#include <stdlib.h>

int main() {

/*
 * Aula 112 - Exercicio 3
 * Escrever um programa que le um vetor N de tamanho 20 e o imprime na tela.
 * Em seguida, toque o 1º elemento com o último e o 2º com o penumtimo, até
 * o 10º com o 11º. Imprima o vetor N modificado.
 */

    int i, vet[20], a = 0, b = 19, copia;


    for (i = 0; i <20; i++) {

        printf("Digite o valor do índice %d: ", i);
        scanf("%d", &vet[i]);

    }

    printf("\n");

    for (i = 0; i < 20; i++) {

        printf("%d ", vet[i]);
        
    }

    printf("\n");

    while (a < b) {
        copia = vet[a];
        vet[a] = vet[b];
        vet[b] = copia;
        a++;
        b--;

    }

    printf("\n");

    for (i = 0; i < 20; i++) {

        printf("%d ", vet[i]);

    }

    return 0;
}
