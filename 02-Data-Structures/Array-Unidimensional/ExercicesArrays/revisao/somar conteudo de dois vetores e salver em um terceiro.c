#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

  /* Aula 111 - Exercicio 2
   * Faça um programa que some o conteudo de dois vetores de tamanho 25 e
   * armazene o resultado em um terceiro vetor. Imprima os tres vetores na tela
   */

  // vou fazer esse com numeros aleatorios nos dois primeiros para ser mais
  // rapido.
  int i, vet_a[25], vet_b[25], vet_c[25];

  srand(time(NULL));

  for (i = 0; i < 25; i++) {
    vet_a[i] = (rand() % 100);
  }

  for (i = 0; i < 25; i++) {
    vet_b[i] = (rand() % 100);
  }

  for (i = 0; i < 25; i++) {
    vet_c[i] = vet_a[i] + vet_b[i];
  }

  printf("Abaixo, segue o vetor 1: \n");

  for (i = 0; i < 25; i++) {
    printf("%d ", vet_a[i]);
  }

  printf("\n");

  printf("Abaixo, segue o vetor 2: \n");

  for (i = 0; i < 25; i++) {
    printf("%d ", vet_b[i]);
  }

  printf("\n");

  printf("Abaixo, segue o vetor 3, com a soma dos dois primeiros: \n");

  for (i = 0; i < 25; i++) {
    printf("%d ", vet_c[i]);
  }

  printf("\n");

  return 0;
}
