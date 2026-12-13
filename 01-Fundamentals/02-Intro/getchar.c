#include <stdio.h>
#include <stdlib.h>

int main() {

  // aula 15 - criando variaveis e lendo caacteres do teclado com a funcao
  // getchar
  char sexo;

  printf("\n\tDigite f para feminino ou m para maculino: ");
  sexo = getchar(); // get char retorna um int - codigo da ASCII
  printf("%c\n", sexo);

  /*
   * Explicando caso seja confuso o código acima:
   * getchar retorna um inteiro, ou seja, número relativo ao código
   * na tabela ASCII. Porém, ao definirmos a variável como char, se imprimirmos
   * com %c, vamos imprimir justamente o caractere relativo ao codigo da tabela
   * ASCCI. Mas se usarmos %d, vamos imprimir o inteiro relativo ao caractere
   * representado na tabela ASCII.
   *
   * com %d, inteiro relacinado ao char digitado.
   * com %c, caractere digitado pelo usuario.
   *
   */

  return 0;
}
