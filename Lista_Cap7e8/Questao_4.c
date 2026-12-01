#include <stdio.h>

int main() {
    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int dia, mes, dias_passados = 0;

    printf("Digite o dia e o mes (ex: 15 4): ");
    scanf("%d %d", &dia, &mes);

    // Soma os dias dos meses completos anteriores ao mes atual
    for (int i = 0; i < mes - 1; i++) {
        dias_passados += dmes[i];
    }
    dias_passados += dia;

    printf("Dias passados desde 1o de janeiro: %d\n", dias_passados);
    printf("Dias que faltam para o fim do ano: %d\n", 365 - dias_passados);

    return 0;
}