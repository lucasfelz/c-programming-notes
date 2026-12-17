#include <stdio.h>
#include <stdlib.h>


/*
 *Leia um vetor de 20 números reais. Imprima a soma, a média e quantos elementos estão acima da média.
 */


int main(){

    int i, acima = 0; 
    float vet[20], soma = 0, media; 

    for (i = 0; i < 20; i++){

        printf("\tDigite o valor para o índice %d: ", i);
        scanf("%f", &vet[i]);

    }

    for (i = 0; i < 20; i++) {
        soma += vet[i];
    }

    media = soma / 20;

    for (i = 0; i < 20; i++) {

        if(vet[i] > media) {
            acima++;
        }
    }

    printf("A soma é: %.2f\n", soma);
    printf("A média é: %.2f\n", media);
    printf("Elementos acima da média: %d\n", acima);
    return 0;
}
