#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

  /* Aula 117 - Exercicio 7
   * Faça um programa para ordenar um vetor com 100 números inteiros.
   */
  int i, vet[100], trocou, copia;

  srand(time(NULL));

  for (i = 0; i < 100; i++) {

    vet[i] = (rand() % 1000);
  }

  printf("Vetor antes da ordenação: \n");

  for (i = 0; i < 100; i++) {
    printf("%d, ", vet[i]);
  }

  printf("\n");

  do {
    trocou = 0;
    for (i = 0; i < 99; i++) {
      if (vet[i] > vet[i + 1]) {
        copia = vet[i];
        vet[i] = vet[i + 1];
        vet[i + 1] = copia;
        trocou = 1;
      }
    }
  } while (trocou != 0);

  printf("Vetor depois da troca: \n");

  for (i = 0; i < 100; i++) {

    printf("%d, ", vet[i]);
  }

  printf("\n");

  return 0;
}
