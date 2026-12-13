
GCC has various command line opions that control thoroughly it checks programs. WHen these options are used, GCC is quite good at findin potential trouble spots in a program. Here are some of the more popular options:

`-Wall` Causes the compiler to produce warning messaes when it detects possible erros. Should be used in conjuncion with -O for maximum effect.

`-W` Issues additional warning messagens beyonde those produced by -Wall

`-pedantic` Issues all warnings required by the C standard. Causes programs that use nonstandard features to be rejeced.

`-ansi` Turns off features of GCC that aren't standard C and enables a few standard features that are normally disabbled.

`-std=c89` and `std=c99` Specifies which version of C the compiler should use to check the program.


