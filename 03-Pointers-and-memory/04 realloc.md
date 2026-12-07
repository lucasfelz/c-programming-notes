
## realloc, aumentando um array

Erro nº1:
```c
v = realloc(v, new_size); //ERRADO
```
se o realloc falhar retorna NULL, você perde o ponteiro original e vaza memória (CWE-401);

Forma correta:
```c
int *tmp = realloc(v, new_n * sizeof *v);
if (tmp == NULL) {
	// v continua valido, trate o erro e libere v se for abortar
	return -1;
}
v = tmp;
```
O realloc pode mover o bloco para outro endereço. Qualquer ponteiro antigo apontado para dento de v fica dangling (pendurado). Esse é um bug muito comum.
