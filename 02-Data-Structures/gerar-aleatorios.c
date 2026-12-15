/*
 *
 * Aula 109 - Como gerar números aleatórios para preencher um vetor com as
 * funções rand() e sand()?
 *
 *
 *
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

  int i, valores[50];

  srand(time(NULL)); // time também é uma funcao; que retorna hora do pc;

  for (i = 0; i < 50; i++) {
    /*
     * Gerar números aleatorios com rand(); não gera nada de aleatorio pq nao
     * usa seed. Para gerar aleatorio precisa de um ponto de partida com uma
     * seed fornecida como parametro da funcao rand()
     *
     * Podemos usar srand() para fornecer a seed como time por exemplo, uma vez
     * que os milisegundos são variaveis. No entanto, ainda assim é pseudo
     * aleatorio...
     *
     */
    valores[i] = rand();
  }

  for (i = 0; i < 50; i++) {

    printf("%d = %d\n", i, valores[i]);
  }

  return 0;
}
