#include <stdio.h>

int ehPrimo(int n); /* Protótipo antes da main */

int main() {
    int N, i;
    printf("Digite um inteiro N: ");
    scanf("%d", &N);

    for (i = 1; i <= N; i++) {
        if (ehPrimo(i) == 1) {
            printf("%d ", i);
        }
    }
    printf("\n");
    return 0;
}

int ehPrimo(int n) {
    int i;
    if (n <= 1) return 0;
    for (i = 2; i < n; i++) {
        if (n % i == 0) {
            return 0; /* Encontrou divisor não é primo */
        }
    }
    return 1; /* Nenhum divisor encontrado é primo */
}