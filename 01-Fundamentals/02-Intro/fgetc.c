//
// Created by lucasfelz on 12/13/26.
//
#include <stdio.h>
#include <stdlib.h>

int main () {

    char sexo = 'a';

    printf("\n\tDigite f para feminino e m para masculino: ");
    sexo = fgetc(stdin);
    printf("\n\tSexo: %c\n", sexo);

    /*
     * Explicando, essa funcao
     */

    return 0;
}