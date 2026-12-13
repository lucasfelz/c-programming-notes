//
// Created by lucasfelz on 12/13/26.
//
#include <stdio.h>
#include <stdlib.h>

int main () {

    char sexo;
    int idade;
    float peso, altura;

    printf("\n\tDigite sua idade, seu peso, sua altura e seu sexo (f ou m): ");

    /*
     *Explicando pq o scanf abaixo nao funciona corretamente para ler / imprimir char apos
     *outros dados capturados:
     * scanf("%d%f%f%c", &idade, &peso, &altura, &sexo);
     * printf("\n\tSexo: %c\n\tIdade: %d\n\tPeso: %f\n\tAltura: %f\n", sexo, idade, peso, altura);
     *Buffer de teclado é como uma fila, FIFO,
     */


    
    return 0;
}
