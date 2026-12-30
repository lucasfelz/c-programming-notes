#include <stdio.h>
#include <stdlib.h>


int main(){
// Aula 151 - Matriz de strings na linguagem C
// Usando Scanf para ler o teclado.

    char nomes[10][100];
    int i;

    for(i = 0; i < 10; i++){
        printf("\n\tDigite o %dº nome: ", i + 1);
        scanf("%100[^\n]", nomes[i]);
        // necessario usar getchar aqui para limpar o buffer do teclado
        getchar();
    }

    for(i = 0; i < 10; i++){
        printf("\n\tLinha %d: %s\n", i+1, nomes[i]);
    }




    return 0;
}
