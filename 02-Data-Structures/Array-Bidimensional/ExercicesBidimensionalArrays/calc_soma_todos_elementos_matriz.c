#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

  // Aula 124 - Exercicio 1 - Faça um programa que calcule a soma de todos os
  // elementos de uma matriz.
  int line, column, total;
  int vet[10][10];

  srand(time(NULL));

  for (line = 0; line < 10; line++) {
    for (column = 0; column < 10; column++) {
      vet[line][column] = (rand() % 10);
    }
  }

  printf("\nMatriz gerada: \n");
  for (line = 0; line < 10; line++) {
    for (column = 0; column < 10; column++) {
      printf("%d ", vet[line][column]);
    }
    printf("\n");
  }

  printf("Número total: \n");

  for (line = 0; line < 10; line++) {
    for (column = 0; column < 10; column++) {
      total += vet[line][column];
    }
  }

  printf("%d \n", total);

  return 0;
}
