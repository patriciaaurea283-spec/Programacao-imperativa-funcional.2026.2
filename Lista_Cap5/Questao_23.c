#include <stdio.h>

#define DOBRO_ERRADO(x) x*2
#define DOBRO_CORRIGIDO(x) ((x)*2)

int dobro(int x);

int main() {
    /* Explicacao:
       Na macro DOBRO_ERRADO(2+3), ocorre substituicao textual direta antes da compilacao,
       gerando 2+3*2. Pela precedencia da multiplicacao, o resultado eh 2 + 6 = 8.
       Ja na funcao dobro(2+3), a expressao 2+3 eh avaliada primeiro (resultando em 5)
       antes de ser passada ao parametro x, retornando 5 * 2 = 10. */
    printf("Macro sem parenteses DOBRO_ERRADO(2+3): %d\n", DOBRO_ERRADO(2+3));
    printf("Funcao dobro(2+3): %d\n", dobro(2+3));
    printf("Macro corrigida DOBRO_CORRIGIDO(2+3): %d\n", DOBRO_CORRIGIDO(2+3));

    return 0;
}

int dobro(int x) {
    return x * 2;
}