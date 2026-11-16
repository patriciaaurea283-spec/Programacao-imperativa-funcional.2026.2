#include <stdio.h>

long fibonacci(int n);

int main() {
    int termos;

    printf("Digite a quantidade de termos da sequencia: ");
    scanf("%d", &termos);

    printf("Sequencia de Fibonacci:\n");
    for (int i = 0; i < termos; i++) {
        printf("%ld ", fibonacci(i));
    }
    printf("\n");

    return 0;
}

long fibonacci(int n) {
    if (n == 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

/* Por que fica lenta para valores grandes de n:
   A cada chamada, a funcao gera duas novas chamadas recursivas (crescimento exponencial,
   O(2^n)), recalculando repetidas vezes os mesmos termos intermediarios da sequencia
   e sobrecarregando a pilha de execucao. */