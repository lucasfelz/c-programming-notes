# Strings em C

## inicializar uma String em C

Em C, o trabalho com strings é um pouco mais complexo do que em linguagens consideradas de alto nível,
como em python, por exemplo.

Em C, uma string é, na verdade, um ponteiro para char - caracteres- de modo que, se estabelece o início numa determinada
região de memória e o computador, por meio de aritmética de ponteiro, define a continuidade da string até seu fim. Isso de modo geral e em termos simples.

O fim de uma string em C é marcado pelo caractere de escape '\0' - que apesar de serem literalmente dois, a linguagem entende como um. Um caractere especial que sempre
que encontrado pelo compilador, entende que ali é o final de um ponteiro para chars. Ou seja, o que quero dizer é que uma string é um array de caracteres cujo início é determinado a partir de um ponteiro, e sua continuidade, definida como a soma dos bytes de cada char na sequencia do primeiro até o fim (\0).

Para inicializar uma string em C:

```c
/* Definimos um array de char, com o tamanho máximo de caracteres-suportados e definimos a string entre aspas duplas.
*/
char palavra[20] = {"Ola mundo!"};

printf("%s", palavra); /* Usamos %s para imprimir uma string */

/* Tambem poderiamos imprimir criando um laco for que percorresse o vetor ate encontrar o caractere de fim de string (\0)e imprimir como char */
for(i=0;i<20;i++){
  if(palavra[i] != '\0'){
    printf("%c", palavra[i]);
  }
}

```

## Ler uma string em C

Vamos considerar três formas de ler uma string em C:
 - scanf
 - fgets
 - gets (essa nunca devemos usar por ser insegura);

Formas de uso:

```c
/* Ler uma string usando scanf */
scanf("%s", palavras); /* Essa forma tem o problema de não promover a limitacao de caracteres por padrao */

/* Para usar scanf limitando os caracteres, usamos: */
scanf("%20[^\n]", palavras); /* Nesse caso de uso, limitamos a leitura a 20 caracteres e ainda usamos regex para ignorar a tecla enter */

/* Para ler usando fgets: */
fgets(palavras, 100, stdin); /* Essa funcao recebe três parametros: variavel, tamanho, source - podendo ser um arquivo ou mesmo a saida padrao como nesse caso */

```


