#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>

int main() {

  // Aula 129 - Exercicio 6
  // Faca um programa para calcular a transposta de uma matriz 5 x 4

  int l, c;
  int mat[5][4];
  int transp[4][5];

  srand(time(NULL));

  printf("\n\tGerando matriz...\n");

  for (l = 0; l < 5; l++) {
    for (c = 0; c < 4; c++) {
      mat[l][c] = (rand() % 10);
    }
  }
  sleep(2);
  printf("\nMatriz gerada: \n");

  for (l = 0; l < 5; l++) {
    for (c = 0; c < 4; c++) {
      printf("%d ", mat[l][c]);
    }
    printf("\n");
  }

  printf("\n\tGerando transposta...\n");

  for (l = 0; l < 5; l++) {
    for (c = 0; c < 4; c++) {
      transp[c][l] = mat[l][c];
    }
  }

  sleep(2);
  printf("\nTransposta gerada: \n");

  for (l = 0; l < 4; l++) {
    for (c = 0; c < 5; c++) {
      printf("%d ", transp[l][c]);
    }
    printf("\n");
  }

  return 0;
}
