#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

    // Faca um programa que imprima a diagonal principal de uma matriz
    // quadrada 5 x 5.
    
    int l, c;
    int mat[5][5];

    srand(time(NULL));

    for(l = 0; l < 5; l++){
        for(c = 0; c < 5; c++){
            mat[l][c] = (rand() % 10);
        }
    }

    printf("\nMatriz gerada: \n");

    for(l = 0; l < 5; l++){
        for(c = 0; c < 5; c++){
            printf("%d ", mat[l][c]);
        }
        printf("\n");
    }

    printf("\nDiagonal princial: \n");
    for(l = 0; l < 5; l++){
        for(c = 0; c < 5; c++){
            if(l == c){
                printf("%d ", mat[l][c]);
            } else {
                printf(" - ");
            }
        }
        printf("\n");
    }




    return 0;
}

