#include <stdio.h>

long fatorialIterativo(int n);
long fatorialRecursivo(int n);

int main() {
    int n;
    long fatIt, fatRec;

    printf("Digite um inteiro nao negativo: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Valor invalido! Digite um numero >= 0.\n");
        return 1;
    }

    fatIt = fatorialIterativo(n);
    fatRec = fatorialRecursivo(n);

    printf("Fatorial Iterativo: %ld\n", fatIt);
    printf("Fatorial Recursivo: %ld\n", fatRec);

    if (fatIt == fatRec) {
        printf("Confirmado: os dois resultados coincidem!\n");
    }

    return 0;
}

long fatorialIterativo(int n) {
    long fat = 1;
    for (int i = 1; i <= n; i++) {
        fat *= i;
    }
    return fat;
}

long fatorialRecursivo(int n) {
    if (n == 0) {
        return 1;
    }
    return (long)n * fatorialRecursivo(n - 1);
}