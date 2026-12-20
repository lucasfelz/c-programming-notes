#include <stdio.h>
#include <stdlib.h>

int main() {

  /* Aula 115 - Exercicio 5
   * Faça um programa que receba a temperatura media de cada mes do ano,
   * Armazenando-as em um vetor. Ao final, mostre a maior e a menor temperatura
   * do ano e em que mes ocorreram (mostrar o mes por extenso: janeiro,
   * fevereiro). Desconsidere empates.
   */

  int i, vet1[12] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12};
  float vet2[12], maior, menor = 999.99;

  printf("Bem vindo!\nO presente programa recebe temperatura media de cada mes "
         "do ano e retorna");
  printf("a maior e a menor temperatura do ano e em que mes elas ocorreram.");

  for (i = 0; i < 12; i++) {

    printf("\nDigite o valor de temperatura média do %dº mês: \n", vet1[i]);
    scanf("%f", &vet2[i]);
  }

  for (i = 0; i < 12; i++) {

    if (vet2[i] > maior) {
      maior = vet2[i];
    }

    if (vet2[i] < menor) {
      menor = vet2[i];
    }
  }

  printf("\n");

  printf("A maior temperatura foi de %.2f e a menor foi de %.2f\n", maior,
         menor);

  return 0;
}
