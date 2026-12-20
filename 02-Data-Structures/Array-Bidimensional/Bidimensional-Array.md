# Arrays Bidimensionais

para criar uma matriz ou seja, um array bidimensional em C,
Usamos o seguinte método:

```c
tipo nome_matriz[linha][coluna];
```

```c
int matriz[2][5]; // para criar a matriz.

int mat2[5][3] = {0}; // para inicializar todos os valores da matriz com zeros;

/* O caso abaixo é mais 'diferente' do caso de um array unidimensional.
	Os valores são colocados colocados da seguinte forma:
		Uma chave define a atribuicao {}, correto?
		Mas para definir cada interseção exata, usamos outro par de chave
		para cada linha da matriz e dentro especificamos os valores das colunas
*/
int mat3[2][4] = {{/*Dentro de cada par, atribuimos os valores das colunas*/},{}} // enquanto cada par dentro da atribuição inicial é refente a cada linha;
```

```c
int matriz[2][4]
			|  |
			|  |>>>>coluna 
			|>>>>linha
```

Caso a matriz fosse inicializada dessa forma abaixo:

```c
int matriz[2][4] = {{1,2,3,4},{5,6,7,8}}
```

O desenho que melhor a representa é:

| 1   | 2   | 3   | 4   |
| --- | --- | --- | --- |
| 5   | 6   | 7   | 8   |
Duas linhas e 4 colunas, começando sempre com índice 0. **Em computacao é normal errarmos sempre por um devido a esse fato.**

