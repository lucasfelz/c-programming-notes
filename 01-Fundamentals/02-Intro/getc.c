#include <stdio.h>
#include <stdlib.h>


int main() {

    // Aula 16 - Criando variaveis e lendo caracteres do teclado com a funcao getc().
    char sexo;

    printf("\n\tDigite f para feminino ou m para masculino: ");
    sexo = getc(stdin);
    printf("\n\tSexo: %c\n", sexo);

    /*
     * A explicação dessa função (getc) é a seguinte:
     * consiste numa funcao mais avançada, que recebe como parametro a origem
     * de onde o programador deseja ler o char - podendo ser da saída padrao (stdin) como
     * nesse código, ou mesmo com origem num arquivo - file.
     */

    return 0;
}
