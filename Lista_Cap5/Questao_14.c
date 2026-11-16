#include <stdio.h>

int somaDigitos(int n);

int main() {
    int num;

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &num);

    printf("Soma dos digitos: %d\n", somaDigitos(num));

    return 0;
}

int somaDigitos(int n) {
    // Caso base: quando n chega a 0, nao ha mais digitos para somar
    if (n == 0) {
        return 0;
    }
    // Passo recursivo: soma o ultimo digito (n % 10) com a soma do restante (n / 10)
    return (n % 10) + somaDigitos(n / 10);
}