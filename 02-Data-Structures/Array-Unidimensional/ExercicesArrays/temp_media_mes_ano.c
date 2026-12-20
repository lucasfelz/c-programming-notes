#include <stdio.h>
#include <stdlib.h>


int main(){

/* Aula 115 - Exercicio 5
 * Faça um programa que receba a temperatura média de cada mes do ano, armazenando
 * em um vetor. Ao final, mostre a maior e a menor temperatura do ano e em que
 * mês ocorreram (mostrar por extenso: janeiro, fevereiro etc). Descondidere empates.
 */

    int i, menor = 0, maior = 0;
    float vet[12];

    for (i = 0; i < 12; i++) {

        printf("Digite o valor da temperatura do mes %d: ", i + 1);
        scanf("%f", &vet[i]);

    }

    for (i = 0; i < 12; i++) {

        if (vet[i] > vet[maior]) {
            maior = i;
        }

        if (vet[i] < vet[menor]) {
            menor = i;
        }

    }

    printf("A maior temperatura media eh %.1f relativa ao mes: ", vet[maior]);

    switch(maior){
        case 0:
            printf("Janeiro\n");
            break;
        case 1:
            printf("Fevereiro\n");
            break;
        case 2:
            printf("Marco\n");
            break;
        case 3:
            printf("Abril\n");
            break;
        case 4:
            printf("Maio\n");
            break;
        case 5:
            printf("Junho\n");
            break;
        case 6:
            printf("Julho\n");
            break;
        case 7:
            printf("Agosto\n");
            break;
        case 8:
            printf("Setembro\n");
            break;
        case 9:
            printf("Outubro\n");
            break;
        case 10:
            printf("Novembro\n");
            break;
        case 11:
            printf("Dezembro\n");
            break;
        default:
            printf("Temperatura invalida\n");
            break;
    }

    printf("A menor temperatura media eh %.1f relativa ao mes: ", vet[menor]);

    switch(menor){
        case 0:
            printf("Janeiro\n");
            break;
        case 1:
            printf("Fevereiro\n");
            break;
        case 2:
            printf("Marco\n");
            break;
        case 3:
            printf("Abril\n");
            break;
        case 4:
            printf("Maio\n");
            break;
        case 5:
            printf("Junho\n");
            break;
        case 6:
            printf("Julho\n");
            break;
        case 7:
            printf("Agosto\n");
            break;
        case 8:
            printf("Setembro\n");
            break;
        case 9:
            printf("Outubro\n");
            break;
        case 10:
            printf("Novembro\n");
            break;
        case 11:
            printf("Dezembro\n");
            break;
        default:
            printf("Temperatura invalida\n");
            break;
    }



    return 0;
}
