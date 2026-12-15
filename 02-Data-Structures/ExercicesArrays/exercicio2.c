/*
 * Aula 11 - Exercicio 2
 * Faça um programa que some o conteúdo de dois vetores de
 * tamanho 25 e armazene o resultado em um terceiro vetor.
 * Imprima os três vetores na tela.
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

  int i, vetor1[25], vetor2[25], vetor3[25];

  srand(time(NULL));

  printf("Vetor 1: \n=============================\n");

  for (i = 0; i < 25; i++) {

    vetor1[i] = rand() % 100;
    printf("%d = %d\n", i, vetor1[i]);
  }

  printf("Vetor 2: \n=============================\n");

  for (i = 0; i < 25; i++) {

    vetor2[i] = rand() % 100;
    printf("%d = %d\n", i, vetor2[i]);
  }

  printf("Vetor 3: \n=============================\n");

  for (i = 0; i < 25; i++) {

    vetor3[i] = vetor1[i] + vetor2[i];
    printf("%d = %d\n", i, vetor3[i]);
  }

  return 0;
}
