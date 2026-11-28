#include <stdio.h>

int somaDigitos(int n) {
    if (n < 10) return n; /* Caso base */
    return (n % 10) + somaDigitos(n / 10); /* Passo recursivo */
}

long potencia(int base, int exp) {
    if (exp == 0) return 1; /* Caso base */
    return base * potencia(base, exp - 1); /* Passo recursivo */
}

int main() {
    int num, base, exp;
    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &num);
    printf("Soma dos digitos: %d\n", somaDigitos(num));

    printf("Digite base e expoente: ");
    scanf("%d %d", &base, &exp);
    printf("Potencia: %ld\n", potencia(base, exp));

    return 0;
}