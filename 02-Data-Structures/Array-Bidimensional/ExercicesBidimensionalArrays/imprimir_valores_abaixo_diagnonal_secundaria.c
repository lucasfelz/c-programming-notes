#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

  // Aula 130 - Exercicio 7
  // Imprima apenas os valores abaixo da diagnonal secundária;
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

  printf("\nValores abaixo da diagonal secundária: \n");
  for (l = 0; l < 5; l++) {
    for (c = 0; c < 5; c++) {
      if (l + c == 5 && c < l) {
        printf("%d ", matrix[l][c]);
      }
    }
    printf("\n");
  }

  return 0;
}
