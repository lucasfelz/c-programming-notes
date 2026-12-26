# Pilha de chamadas e recursao em C

> explica como recursao usa a pilha, stack, tendo o fatorial como exemplo.

* Assumimos que esteja sendo usado Linux x86-64, Gcc e GDB

## Introducao

Uma funcao recursiva chama a si mesma. Cada chamada ativa recebe seu próprio stack frame,
uma região da pilha que pode guardar:
- O endereço de retorno;
- O rbp salvo do chamador; <- ou seja endereço de memória guardado na pila para preservar o ponteiro de base da funcao que fez uma chamada na arquitetura x86-64.
- Variáveis locais e cópias dos parâmetros.
- Espaço de alinhamento.


A pilha é um LIFO (last in , first out) e na arquitetura de 64 bts cresce em direcao a endereços menores. O código da funcao existe uma unica vez na memória; o que se multiplica são os frames.

## Código

```c
#include <stdio.h>

unsigned long long fatorial(unsigned int n){
    if(n <= 1){
        return 1;
    } else{
        return n* fatorial(n-1);
    }
}

int main(void){
    printf("%llu\n", fatorial(4));

    return 0;
}
```
A multiplicacao nao pode acontecer antes de fatorial(n - 1) retornar. Por isso cada frame precisa preservar o seu n.

## Funcionamento

### Descida (empilhamento)

No momento mais profundo a pilha está assim:

endereços altos
┌────────────────────┐
│ main               │
├────────────────────┤
│ fatorial(n=4)      │  espera fatorial(3)
├────────────────────┤
│ fatorial(n=3)      │  espera fatorial(2)
├────────────────────┤
│ fatorial(n=2)      │  espera fatorial(1)
├────────────────────┤
│ fatorial(n=1)      │  ← rsp (caso base)
└────────────────────┘
endereços baixos

### Subida (desempilhamento)

```
fatorial(1) retorna 1
fatorial(2) retorna 2 * 1 = 2
fatorial(3) retorna 3 * 2 = 6
fatorial(4) retorna 4 * 6 = 24
```
### No nível da máquina

Na convencao System V AMD64, compilando com -00:
1. n chega no registrador edi. <- edi é extended destination index, registrador de 32 bits usado na arch.
2. call empilha o endereço de retorno e salva para a funcao.
3. O prólogo salva o rbp e reserva espaco movendo o rsp. <- rsp é register stack pointer, ponteiro de pilha.
4. n é copiado para o frame, porque a próxima chamada sobrescreve edi.
5. O resultado volta em rax.
6. leave e ret desfazem o frame e voltam ao chamador.

> Desempilhar nao apaga a memória. O rsp apenas se move e os bytes antigos ficam lá até serem sobrescritos.

## Inspeção com GDB

```c
$ gcc -g -O0 -Wall -Wextra fat.c -o fat
$ gdb ./fat
(gdb) break fatorial
(gdb) run
(gdb) continue 3
(gdb) backtrace
(gdb) info frame
(gdb) x/16gx $rsp
(gdb) disassemble fatorial
```
Dica use frame 2 seguido de print n para ver que cada frame tem seu proprio n.

## Problemas comuns
### Stack Overflow

Sem um caso base alcançável, os frames se acumulam até ultrapassar o limite da pilha (veja ulimit -s, em geral 8 MiB), e o processo normalmente recebe SIGSEGV.

Aviso: fatorial(-1) converte -1 para UINT_MAX. O caso base não protege contra isso. Se a profundidade depende de entrada externa, um atacante pode derrubar o programa (CWE-674).

### Overflow de inteiro

20! cabe em unsigned long long, mas 21! não. O resultado dá a volta (módulo 2⁶⁴) sem nenhum erro. Com tipos signed, seria comportamento indefinido.

### Otimizacao

Com -O2, o GCC pode transformar essa recursão em um loop. O que você vê no código C não é necessariamente o que a CPU executa.

