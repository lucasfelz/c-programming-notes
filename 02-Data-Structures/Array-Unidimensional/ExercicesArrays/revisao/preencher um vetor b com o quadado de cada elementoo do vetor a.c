#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

  /* Revisao Aula 111 - Exercicio 1
  *Faça um programa que preenchar um vetor de inteiros de tamanho 10 pedindo
  valores ao usuário. Em seguida, calcule e salve num segundo vetor o quadrado
  de cada elemento do primeiro vetor. Por fim, imprima os dois vetores.
  */
  int i, vet_a[10], vet_b[10];

  printf("\n\tDigite os valores para cada indice do vetor B: \n");

  for (i = 0; i < 10; i++) {
    printf("Digite o valor do indice %d: ", i);
    scanf("%d", &vet_b[i]);
  }

  for (i = 0; i < 10; i++) {
    vet_a[i] = (vet_b[i] * vet_b[i]);
  }

  printf("\n\tAbaixo, segue o vetor B: \n");

  for (i = 0; i < 10; i++) {
    printf("\n\tvet_b[%d] = %d ", i, vet_b[i]);
  }

  printf("\n\tAbaixo, segue o vetor A: \n");

  for (i = 0; i < 10; i++) {
    printf("\n\tvet_a[%d] = %d ", i, vet_a[i]);
  }

  printf("\n");

  return 0;
}
