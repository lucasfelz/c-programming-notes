
```c
#include <stdio.h>
#include <stdlib.h>

int main(){

	// Aula 121 - como ler uma matriz - array bidimensional - do teclado;
	
	int line, column;
	int mat[3][3];
	
	for(line = 0; line < 3; line++){
		for(column = 0; column <3; column++){
			printf("\nDigite o valor da posicao %d %d: ", line, column);
			scanf("%d ", &mat[line][column]);
		}
	
	}
	
	//imprimindo para verificação do funcionamento do algoritimo
	printf("\nMatriz lida do telcado:\n");
	for(line = 0; line < 3; line++){
		printf(" ");
		for(column = 0; column < 3; column++){
			printf("%d ", mat[line][column]);
			printf("\n");
		}
	}

	return 0;
}
```

