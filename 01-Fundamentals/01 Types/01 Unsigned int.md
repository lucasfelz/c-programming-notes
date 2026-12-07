
Em C, um unsigned int é um tipo inteiro sem sinal que armazena apenas números não negativos (zero e positivos), usando todos os bits para o valor em vez de reservar um para o sinal.

Faixa de valores e tamanho:

O tamanho em bytes depende do compilador e da arquitetura do sistema (verificável com sizeof(unsiged int)):
- 16 bits (2bytes): vai de 0 até 65.535 (2¹⁶ - 1).
- 32 bits (4bytes): vai de 0 até 4.294.967.295 (2³²-1)

O limite máximo exato no seu ambiente fica na constante UINT_MAX, definida em <limits.h>


## Exemplos de uso

- Declaração e impressão: usa-se o especificador %u no printf e no scanf. A palavra unsigned sozinha também é aceta pelo C e equivale a unsigned int
```c
#include <stdio.h>

int main(void) {
	unsigned int pontos = 1500;
	unsigned limite = 4000;
	printf("Pontos: %u, Limite: %u\n", pontos, limite);
	return 0;
}
```

- Situações comuns: contadores, tamanhos/endereços de memória, índices que nunca devem ser negativos e operações bit a bit (&, |, deslocamentos), já que o comportamento de overflow segue aritmética modular bem definida.

## Aritmética e cuidados

- Aritmética modular (wrap-aroud): Se ultrapassar o valor máximo, dá a volta a partir do 0 (módulo UINT_MAX +1). Subtrair de 0 também da avolta para valores altos (por exemplo, 0u -1u vira UINT_MAX).
- Mistura com int com sinal: comparar ou operar unsigned int com int pode converter o valor com sinal para unsigned int e gerar resultados inesperados se houver número negativo.

## Sinônimos e tipos relacionados

- Sinônimo direto: unsigned (pode ser escrito apenas com unsigned em declarações).
- Variações de largura: unsigned short (ou unsigned short int), unsigned long (ou unsigned long int), unsigned long long e os tipos de largura fixa de <stdint.h> (como uint16_t e uint32_t).
