#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main (){

/* Aula 125 - Exercicio 2
 * Crie um programa que preencha uma matriz 5x10 com numeros inteiros.
 * EM seguida faca:
 * a) some cada uma das linhas armazenando o resultado em um vetor.
 * b) some cada uma das colunas armazenando o resultado em um vetor;
 * c) Imprima a matriz e os dois vetores identificando qual é a soma das 
 * linhas e qual é a soma das colunas.
*/

    int line, column, sumLine[5] = {0}, sumColumn[10] = {0}; 
    int mat[5][10];
    
    srand(time(NULL));

    for(line = 0; line < 5; line++){
        for(column = 0; column < 10; column++){
            mat[line][column] = (rand() % 10);
        }
    }

    printf("\nMatriz gerada: \n");
    for(line = 0; line < 5; line++){
        for(column = 0; column <10; column++) {
            printf("%d ", mat[line][column]);
        }
        printf("\n");
    }

    printf("\n");

    for(line = 0; line < 5; line++){
        for(column = 0; column < 10; column++){
            sumLine[line] += mat[line][column];
            sumColumn[column] += mat[line][column];
        }
    }


    printf("\nSoma das linhas: \n");

    for(line = 0; line < 5; line++){
        printf("Linha %d: %d \n", line, sumLine[line]);
    }

    printf("\n");

    printf("\nSoma das colunas: \n");
    for(column = 0; column < 10; column++){
        printf("Coluna %d: %d \n", column, sumColumn[column]); 
    }

    printf("\n");



    return 0;
}
