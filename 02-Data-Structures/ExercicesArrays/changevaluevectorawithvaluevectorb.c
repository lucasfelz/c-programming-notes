/*
Exercicio - Salve valores em um vetor de inteiros 'A' de tamanho 10, solicitando os valores ao usuário.
Sem seguida, calcule e salve em um vetor de inteiros 'B' o quadrado de cada elemento do primeiro vetor.

*/

#include <stdio.h>
#include <stdlib.h>

int main() {
  int i, vetora[10], vetorb[10];

  for (i = 0; i < 10; i++) {
    printf("\n\tDigite o valor p/ adicionado a cada indice do vetorA. Indice %d: ", i);
    scanf("%d", &vetora[i]); 
  }

  for (i= 0; i < 10; i++) {

    vetorb[i] = vetora[i] * vetora[i];
    printf("\n\t%d é o quadrado do indice %d\n", vetorb[i], vetora[i]);


  }

  return 0;
}
