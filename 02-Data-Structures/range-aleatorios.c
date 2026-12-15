/*
 * Aula 110 - Como gerar números aleatórios para um array, dentro de um
 * intervalo específico
 *
 * Exemplo abaixo feito com range de 1 a 99
 *
 *
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

  int i, valores[50];

  srand(time(NULL));

  for (i = 0; i < 50; i++) {
    /*
     * Quando você divide por 100, o resto nunca pode
     * ser 100 ou mais (senão dava para dividir mais uma vez).
     * Então o resto sempre cai entre 0 e 99.
     * É assim que o número gigante vira um número pequeno dentro do intervalo.
     */
    valores[i] = rand() % 100;
  }

  return 0;
}
