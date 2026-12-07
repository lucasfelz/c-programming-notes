

```c
int v[5] = {1,2,3,4,5};
```
Os 5 int ficam contíguos na memória: v[i] é o endereço v + i*sizeof(int);

Limites:
1. O tamano precisa ser conhecido em tempo de compilação.
2. Ele vive na stack(pilha), que é pequena (cerca de 8mb no linux) e morre quando a função retorna.
3. Não cresce.
Se o tamanho só é conhecido em tempo de execução (runtime), você usa a heap;

Para mais informações: 
[[01 Memória#Conceitos#Heap != stack|Heap]]

