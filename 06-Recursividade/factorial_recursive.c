#include <stdio.h>
#include <stdlib.h>

int factorial(int num){
    if(num == 1){
        return 1;
    } else{
        return num * factorial(num -1);
    }
}


int main(){

// Como calcular o fatorial com recursao

    int value;

    printf("Type one integer greater than zero: \n");

    scanf("%d ", &value);

    printf("\n\t%d\n", factorial(value));


    return 0;
}
