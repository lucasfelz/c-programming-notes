#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
  /* Aula 125 - Exercicio 2
   * Crie um programa que preencha umaa matriz 5x10 com numeros inteiros.
   * Em seguida faca:
   * a) some cada uma das linhas armazenando o resultado em um vetor;
   * b) Some cada uma das colunas armazenando o resultado em um vetor;
   * c) Imprima a matriz e os dois matores identificando qual é a soma das
   * linhas e qual é a soma das colunas;
   */
  int i, line, column, soma;
  int mat_a[5][10], somaLinha[5], somaColuna[10] = {0};

  srand(time(NULL));

  for (line = 0; line < 5; line++) {
    for (column = 0; column < 10; column++) {
      mat_a[line][column] = (rand() % 10);
    }
  }

  printf("\n\tOs números gerados foram: \n");

  for (line = 0; line < 5; line++) {
    for (column = 0; column < 10; column++) {
      printf("%d ", mat_a[line][column]);
    }
  }

  printf("\n");

  // Resolucao da letra a;
  for (line = 0; line < 5; line++) {
    // necessario sempre limpar a soma uma vez que ela eh usada para atribuir a
    // soma das linhas a somaLinha Se nao limparmos, vai acumular valores
    // indevidos relativos a linhas anteriores. fica antes do for interno uma
    // vez que o for interno vai somar as colunas e o for externo controla a
    // linha em si que queremos somar.
    soma = 0;
    for (column = 0; column < 10; column++) {
      soma += mat_a[line][column];
      somaLinha[line] = soma;
    }
  }

  // Resolucao da letra b:
  for (line = 0; line < 5; line++) {
    for (column = 0; column < 10; column++) {
      somaColuna[column] += mat_a[line][column];
    }
  }

  printf("\tMatriz\n");
  for (line = 0; line < 5; line++) {
    for (column = 0; column < 10; column++) {
      printf("%d ", mat_a[line][column]);
    }

    printf("\n");
  }

  printf("\nSoma das linhas: ");

  for (line = 0; line < 5; line++) {
    printf("%d ", somaLinha[line]);
  }

  printf("\n\nSoma das colunas: ");

  for (column = 0; column < 10; column++) {

    printf("%d ", somaColuna[column]);
  }

  return 0;
}
