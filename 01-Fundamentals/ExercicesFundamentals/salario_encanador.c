/*

Aula 40 - Exercicio 5
Uma empresa contrata um encanador a R$ 45,00 por dia. Faça um programa que solicite o número
de dias trabalhados pelo encanador e imprima a quantia liquida que deverá ser paga,
sabendo que são descontados 8% para imposto de renda.

*/


#include <stdio.h>
#include <stdlib.h>

#define VALOR_DIA 45.0
#define IMPOSTO 0.08

int pedir_dias() {

	int dias;
	printf("Digite quantos dias foram trabalhados pelo encanador: ");
	scanf("%d", &dias);
	return dias;
	
}

int salario_bruto(int dias){

	return dias * VALOR_DIA; 
}

int salario_liquido(double bruto) {

	return bruto - (bruto * IMPOSTO);
}


int main(){

	int dias = pedir_dias();
	double bruto = salario_bruto(dias);
	double liquido = salario_liquido(bruto);

	printf("O salário bruto do encanador é: %.2f\n", bruto);
	printf("O salário liquido do encanador é: %.2f\n", liquido);


	return 0;
}
