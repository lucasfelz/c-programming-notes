#include <stdio.h>
#include <stdlib.h>


// Aula 105 - Como criar um vetor (array unidimensional) com a linguagem C?

int main() {

/*
    int idade;
     Criar um array é simplesmente colocar o número total de indices após nome da variavel
     * Podemos inicializar um array com todas as posicoes com zero (se for array de inteiros) int idades[90] = {0};
     * Podemos inicializar com dados predefinidos e o restante zero: int idades[90] = {10, 8, 5, 12, 14, 17};

    int idades[90]; // 
    // Vale pra qualquer tipo, mas cada array só armazena dados de um unico tipo;
    char letras[27];
    float notas[15];
*/


   // int idades[5] = {15, 47, 85, 39};

    /*
     * Forma simples de percorrer um vetor é simplesmente utilizar laço for;
     *
     *
     * Como ler um vetor, array, a partir do teclado?
     */


    /*
     * Para ler um digito seria:
     *  int num;
        printf("\n\tDigite um valor: ";
        scanf("%d", &num);
    *
    * Para um vetor, precisariamos de um laço for:
    *
    * int i, num[5];
    *
    * for(i = 0; i <=4; i++){
    *   printf("\tDigite o valor a ser atribuido na posição %d: ", i);
    *   scanf("%d", &num[i]);
    * }
    *
    * for(i = 0; i<=4; i++) {
    *   printf("\t%d\n", num[i]);
    * }
    */


    return 0;
}
