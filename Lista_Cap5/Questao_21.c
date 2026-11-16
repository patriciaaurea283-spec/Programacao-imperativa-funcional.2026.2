#include <stdio.h>

#define SQR(x) ((x) * (x))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

void exibirResultados(int x, int y);

int main() {
    int a, b;

    printf("Digite dois numeros inteiros: ");
    scanf("%d %d", &a, &b);

    exibirResultados(a, b);

    return 0;
}

void exibirResultados(int x, int y) {
    printf("Quadrado de %d: %d\n", x, SQR(x));
    printf("Quadrado de %d: %d\n", y, SQR(y));
    printf("Maior: %d\n", MAX(x, y));
    printf("Menor: %d\n", MIN(x, y));
}