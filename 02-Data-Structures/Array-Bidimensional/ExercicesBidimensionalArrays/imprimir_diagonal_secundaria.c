#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    // Faca um programa que gere uma matriz 7x7.
    // Em seguida, imprima a diagonal segundaria da matriz.
    
    int l, c;
    int mat[7][7];

    srand(time(NULL));

    for(l = 0; l < 7; l++){
        for(c = 0; c < 7; c++){
            mat[l][c] = (rand() % 10);
        }
    }

    printf("\nMatriz gerada: \n");

    for(l = 0; l < 7; l++){
        for(c = 0; c < 7; c++){
            printf("%d ", mat[l][c]);
        }
        printf("\n");
    }


    for(l = 0; l < 7; l++){
        for(c = 0; c < 7; c++){
            if(l + c == 7 - 1){
                printf("%d ",mat[l][c]);
            } else {
                printf(" - ");
            }
        }
        printf("\n");
    }




    return 0;
}


