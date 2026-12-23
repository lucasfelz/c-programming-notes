#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

  // Aula 130 - Exercicio 5
  //  Imprima apenas os valores abaixo da diagonal principal de uma matriz N x N
  int l, c;
  int matrix[5][5];

  srand(time(NULL));

  for (l = 0; l < 5; l++) {
    for (c = 0; c < 5; c++) {
      matrix[l][c] = (rand() % 10);
    }
  }

  printf("\nMatriz gerada: \n");

  for (l = 0; l < 5; l++) {
    for (c = 0; c < 5; c++) {
      printf("%d ", matrix[l][c]);
    }
    printf("\n");
  }

  printf("\nImprimindo apenas os valores abaixo da diagonal principal: \n");

  for (l = 0; l < 5; l++) {
    for (c = 0; c < 5; c++) {
      if (l > c) {
        printf("%d ", matrix[l][c]);
      }
    }
    printf("\n");
  }

  return 0;
}
