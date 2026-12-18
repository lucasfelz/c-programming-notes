#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

/* Aula 117 - Exercicio 7
 * Faça um programa para ordenar um vetor com 100 números inteiros.
 */
    int i, a = 0,b = 1, copia;
    int vet[100];

    srand(time(NULL));

    for (i = 0; i < 100; i++){

        vet[i] = (rand() % 100);

    }

    printf("\n\tImprimindo o vetor desordenado: \n");

    for (i = 0; i < 100; i++) {
        printf("%d \n", vet[i]);
    }

    printf("\n\t Imprimindo vetor ordenado: \n");
    
    while (vet[a] > vet[b]){
        for (i = 0; i < 99; i++){
            while(a > b){   // pendente consertar
                copia = vet[a];
                vet[a] = vet[b];
                vet[b] = copia;
                vet[a++];
                vet[b++];


            }
        }
    }

    for (i = 0; i < 100; i++){
        printf("%d \n", vet[i]);
    }


    return 0;
}
