#include <stdio.h>

// Comente a linha abaixo para compilar sem o modo de depuracao
#define DEBUG

int somaAteN(int n);

int main() {
    int n;

    printf("Digite um inteiro positivo N: ");
    scanf("%d", &n);

    printf("Soma final de 1 ate %d: %d\n", n, somaAteN(n));

    return 0;
}

int somaAteN(int n) {
    int soma = 0;

    for (int i = 1; i <= n; i++) {
        soma += i;
#ifdef DEBUG
        printf("[DEBUG] Iteracao %d -> soma parcial = %d\n", i, soma);
#endif
    }

    return soma;
}

/* Diferenca de comportamento:
   1. COM #define DEBUG ativo (ou compilando com -DDEBUG): o pre-processador inclui
      o printf interno no codigo-fonte, exibindo o valor parcial da soma a cada iteracao.
   2. SEM #define DEBUG: o bloco entre #ifdef DEBUG e #endif eh descartado pelo
      pre-processador antes da compilacao, exibindo apenas a soma final no executavel. */