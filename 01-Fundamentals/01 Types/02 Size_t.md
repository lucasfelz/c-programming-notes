
size_t é um tipo inteiro sem sinal (não assumo valores negativos) em C e C++ criado para representar tamanhos de objetos na memória e quantidades de elementos. Ele é garantido pelo padrão da linguagem para suportar o maior tamanho possível de um objeto na arquitetura atual, tendo pelo menos 16 bits.

O size_t não é o mesmo que unsigned int porque size_t é um apelido (typedef) definido pelo compilador para caber o tamanho máximo de um objeto na memória do sistema, enquanto unsigned int tem tamanho fixo (geralmente 32 bits). Em sistemas de 64 bits, usar unsigned int pode estourar o limite de valored para tamanhos ou índices grandes.

## Principais diferenças

- Tamanho variável vs tamanho fixo: size_t muda conforme a arquitetura - pode equivaler a unsigned int em 32 bits, mas costuma ser unsigned long ou unsigned lon long (64 bits) em sistemas de 64 bits. Já o unsigned int costuma ter 32 bits (até cerca de 4,29 bilhoes).
- Portabilidade: como size_t se adapta ao tamanho de endereçamento da máquina o código fica mais portável entre diferentes plataformas e compiladores.
- Propósito e compatibilidade: size_t é feito para tamanhos de objetos, blocos de memória e índices (como retorno de sizeof e strlen ou argumento de malloc), evitando conversões e avisos de tipo.

## Quando usar cada um

- Use size_t: para tamanhos em bytes, comprimento de arrays, strings, indices de contêiners e funções da biblioteca padrão (sizeof, malloc, memcpy, strlen);
- Use unsigned int: apenas quando você precisar especificamente de um inteiro sem sinal de largura fixa (unsigned int) ou quando uma PI/formato exige exatamente esse tipo.