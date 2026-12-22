#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

// Aula 126 - Exercicio 3
// Dadas 2 matrizes A e B 3 x 3, faca um programa para calcular a soma e salvar em uma matriz C.

    int line, column;
    int mat_a[3][3], mat_b[3][3], mat_c[3][3] = {0};

    srand(time(NULL));

    for(line = 0; line < 3; line++){
        for(column = 0; column < 3; column++){
            mat_a[line][column] = (rand() % 10);
            mat_b[line][column] = (rand() % 10);
        }
    }

    printf("\nMatriz A gerada: \n");
    for(line = 0; line < 3; line++){
        for(column = 0; column < 3; column++){
            printf("%d ", mat_a[line][column]);
        }
        printf("\n");
    }

    printf("\nMatriz B gerada: \n");
    for(line = 0; line < 3; line++){
        for(column = 0; column < 3; column++){
            printf("%d ", mat_b[line][column]);
        }
        printf("\n");
    }


    // somar e atribuir a matriz c
    for(line = 0; line < 3; line++){
        for(column = 0; column < 3; column++){
            mat_c[line][column] += mat_a[line][column] + mat_b[line][column];
        }
    }


    printf("\nMatriz c gerada a partir da soma das matrizes A e B: \n");
    for(line = 0; line < 3; line++){
        for(column = 0; column < 3; column++){
            printf("%d ", mat_c[line][column]);
        }
        printf("\n");
    }






    return 0;
}


