#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
  /* Aula 125 - Exercicio 2
   * Crie um programa que preencha umaa matriz 5x10 com numeros inteiros.
   * Em seguida faca:
   * a) some cada uma das linhas armazenando o resultado em um vetor;
   * b) Some cada uma das colunas armazenando o resultado em um vetor;
   * c) Imprima a matriz e os dois vetores identificando qual é a soma das
   * linhas e qual é a soma das colunas;
   */
  int i, line, column;
  int vet_a[5][10], vet_b[5], vet_c[10];

  srand(time(NULL));

  for (line = 0; line < 5; line++) {
    for (column = 0; column < 10; column++) {
      vet_a[line][column] = (rand() % 10);
    }
  }

  printf("\n\tOs números gerados foram: \n");

  for (line = 0; line < 5; line++) {
    for (column = 0; column < 10; column++) {
      printf("%d ", vet_a[line][column]);
    }
  }

  printf("\n");

  for (line = 0; line < 5; line++) {
    vet_b[5] += vet_a[line][column];
    vet_b[5] += vet_a[1][column];
  }

  printf("\n");

  for (line = 0; line < 5; line++) {
    printf("%d ", vet_b[line]);
  }

  return 0;
}
