/* while_loops.c */

#include <stdio.h>

int main() {
    int x;

    x = 0; // Nesse caso se não settarmos de forma explicita, acaba tendo um valor aleatorio definido pela alocacao de memoria;
    while (x != 1) {
        printf("Deseja sair? Press 1\n");
        scanf("%d", &x);
        /* if (x == 1) {
            return 0;
            } */
    }


    return 0;
}
