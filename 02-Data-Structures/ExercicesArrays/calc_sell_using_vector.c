#include <stdio.h>
#include <stdlib.h>

#define SALARIO 1600.00
#define COMISSAO 0.05

int main() {

  /* Aula 114 - Exercicio 4
   * Uma pequena loja possui apenas um vendedor e comercializa 10 tipos de
   * objetos diferentes. O vendedor recebe um salário de R$1600.00 acrescido de
   * 5% do valor total de suas vendas. O valor unitário dos objetos deve ser
   * informado e armazenado em um vetor; A quantidade vendida de cada objeto
   * deve ficar em outro vedor, mas na mesma posição. Crie um programa que
   * receba os precos e as quantidades vendidas, armazenado-os em seus
   * respectivos vetores. Depois determine e mostre: a) A quantidade vendida, o
   * valor unitário e o total de cada objeto. Ao final, deverão se mostrados o
   * valor total das vendas e o valor da comissão que será paga ao vendedor b) O
   * valor do objeto mais vendido e sua posição no vetor (em caso de empate,
   * mostre todos empatados).
   */

  int i, vet2[10], soma_qntobjetos = 0, obj_maisvendido = 0,
                   valor_maisvendido = 0;
  float vet1[10], salario_total, soma_valorobjetos = 0, comissao_total = 0;

  for (i = 0; i < 10; i++) {

    printf("Digite o valor do objeto a ser armazenado no indice %d: ", i);
    scanf("%f", &vet1[i]);

    printf("Digite a quantidade vendida do objeto armazeado no índice %d: ", i);
    scanf("%d", &vet2[i]);
  }

  printf("\n");

  printf("Valores dos objetos vendidos: \n");

  for (i = 0; i < 10; i++) {

    printf("%.2f ", vet1[i]);
  }

  printf("\n");

  printf("Quantidade dos objetos vendidos: \n");

  for (i = 0; i < 10; i++) {

    printf("%d ", vet2[i]);
  }

  printf("\n");

  printf("Quantidade total em R$ de produtos vendidos:\n");

  for (i = 0; i < 10; i++) {

    soma_valorobjetos += vet1[i];
  }

  printf("%.2f", soma_valorobjetos);

  printf("\n");

  printf("Respectiva quantidade total de itens vendidos pelo vendedor: \n");

  for (i = 0; i < 10; i++) {

    soma_qntobjetos += vet2[i];
  }

  printf("%d ", soma_qntobjetos);

  printf("\n");

  printf("Valor total da comissao recebida pelo vendedor: \n");

  comissao_total = (soma_valorobjetos * COMISSAO);

  printf("%.2f", comissao_total);

  printf("\n");

  printf("Valor total do salário do vendedor: \n");

  salario_total = SALARIO + comissao_total;

  printf("%.2f", salario_total);

  printf("\n");

  printf("Objeto mais vendido está armazenado no indice: \n");

  for (i = 0; i < 10; i++) {
    if (obj_maisvendido < vet2[i]) {

      obj_maisvendido = vet2[i];
      valor_maisvendido = vet2[i];
    }
  }

  printf("%d \n", obj_maisvendido);

  printf("O valor do objeto mais vendido é: \n");

  printf("%d \n", valor_maisvendido);

  return 0;
}
