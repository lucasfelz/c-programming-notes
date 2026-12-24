#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

// Faca um programa que imprima os elementos abaixo da diagonal principal

    int l, c; 
    int matrix[4][4];

    srand(time(NULL));

    printf("\nGerando Matriz...\n");

    for(l = 0; l < 4; l++){
        for(c = 0; c < 4; c++){
            matrix[l][c] = (rand() % 10);
        }
    }

    printf("\nMatriz gerada: \n");

    for(l = 0; l < 4; l++){
        for(c = 0; c < 4; c++){
            printf("%d ", matrix[l][c]);
        }
        printf("\n");
    }

    printf("\nImprimindo apenas elementos abaixo da diagonal secundaria: \n");
// descoberto via tentativa e erro
// a formula fica c >= tamanhoDaMatriz - l
    for(l = 0; l < 4; l++){
        for(c = 0; c < 4; c++){
            if(c >= 4 -l){
                printf("%d ", matrix[l][c]);
            } else {
                printf(" - ");
            }
        }
        printf("\n");
    }
    




    return 0;
}
