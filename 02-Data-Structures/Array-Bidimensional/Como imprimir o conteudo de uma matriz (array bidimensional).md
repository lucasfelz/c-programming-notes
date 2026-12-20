
```c
#include <stdio.h>
#include <stdlib.h>

int main(){

// Aula 120 - COmo imprimir o conteudo de uma matriz (array bidimensional)

	int line, column;
	int matrix[5][3];
	int mat2[3][3] = {0};
	int mat3[2][4] = {{1,2,3,4}, {5,6,7,8}};
	
	
	//mat2
	for(line=0; line < 3; line++){
		for(column = 0; column < 3; column++){
			printf("%d ", mat2[line][column]);
		}
	
	}
	
	// mat3
	for(line=0; line < 2; line++){
		for(column = 0; column < 4; column++){
			printf("%d ", mat3[line][column]);
		}
	
	}

	return 0;
}

```