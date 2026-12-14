#include <stdio.h>
#include <stdlib.h>

/*
 * AUla 108 - Como alterar o conteúdo de um vetor (Array) na linguagem de programacao C
 */

int main() {


    int i, valores[5] = {10, 20, 30, 40 ,50};

    for(i = 0; i < 5; i++) {

        valores[i] = valores[i] * 2;
    }        

    for(i = 0; i < 5; i++) {

        printf("%d, ", valores[i]);
    }


    return 0;
}
