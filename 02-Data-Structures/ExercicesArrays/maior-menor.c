#include <stdio.h>
#include <stdlib.h>


int main() {

/*
 * Leia um vetor de 15 inteiros. Imprima o maior valor, o menor valor e o
 * índice onde cada um aparece.
 */

    int i, vet[15], maior, menor;

    for (i = 0; i < 15; i++) {

        printf("Digite o valor do índice %d: ", i);
        scanf("%d", &vet[i]);

    }

    maior = vet[0];
    menor = vet[0];

    for (i = 0; i < 15; i++) {

        if (vet[i] > maior) {
            maior = vet[i];
        }

        if (vet[i] < menor) {
            menor = vet[i];
        }

    }




    printf("\n");

    for (i = 0; i < 15; i++) {

        if (maior == vet[i]) {
            printf("O maior valor é %d, localizado no índice %d\n", maior, i);
        }

        if (menor == vet[i]) {
            printf("O menor valor é %d, localizado no índice %d\n", menor, i);
        }

    }



    return 0;
}
