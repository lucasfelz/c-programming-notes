/*

Aula 41 - Exercicio 6

Crie um programa em C que permita fazer a conversao cambial entre Reais e Dólares.
Considere como taxa de cambio U$ 1,0 = R$5,30. Leia valor em reais e mostre o correspondente em dolares.

*/


#include <stdio.h>
#include <stdlib.h>

#define CAMBIO 5.30


double valor_aconverter() {

	double valor_inicial;
	printf("Digite o valor em reais a ser convertido em dólares: ");
	scanf("%f", &valor_inicial);
	return valor_inicial;

}


double calc_cambio(double valor_inicial){


	return (valor inicial / CAMBIO);
}


double main(){

	double valor_inicial = valor_aconverter();
	double calc_cambio = calc_cambio(valor_inicial);

	print("A conversão de %f reais, em dólares é %f", valor_inicial, calc_cambio);

	return 0;
}

