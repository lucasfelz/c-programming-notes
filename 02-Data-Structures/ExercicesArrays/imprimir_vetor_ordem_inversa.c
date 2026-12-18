#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

    int i, c, vet[10], copia;
    

    srand(time(NULL));

    for (i = 0; i < 10; i++) {

        vet[i] = (rand() % 10);

    }

    while(1){

    printf("Digite o código para a opção desejada: \n");
    printf("0 - Finalizar o programa.\n");
    printf("1 - Imprimir o vetor gerado na ordem do inicio ao fim\n");
    printf("2 - Imprimir o vetor na ordem inversa (do fim para o início)\n");
    
    scanf(" %d", &c); // usar " %c" faz ignorar espaços ou quebras de linha, o que permite
                      // usar enter apos digitar o enter sem gerar novo loop do while por nao
                      // reconhecimento da opcao desejada.

    if( c == 0){
        return 0;
    } else if (c == 1) {
        printf("\n");
        for (i = 0; i < 10; i++) {
            printf("%d ", vet[i]);
            printf("\n");
        }
    } else if (c == 2) {
        printf("\n");
        for (i = 9; i >= 0; i--) {
            printf("%d ", vet[i]);
            printf("\n");
        }
    } else {
        printf("\n");
        printf("Opcao invalida. Por favor selecione uma opcao valida.");
    }
    
    }

/*    } else if (c == 1){
        printf("vet[10] = {%d, %d, %d, %d, %d, %d, %d, %d, %d, %d}\n", vet[0], vet[1], vet[2], vet[3], vet[4],
                vet[5], vet[6], vet[7], vet[8], vet[9]);
    } else if (c == 2) {
        printf("vet[10] = {%d, %d, %d, %d, %d, %d, %d, %d, %d, %d}\n", vet[9], vet[8], vet[7], vet[6],
                vet[5], vet[4], vet[3], vet[2], vet[1], vet[0]);

        }
    }
*/
    

    return 0;
}
