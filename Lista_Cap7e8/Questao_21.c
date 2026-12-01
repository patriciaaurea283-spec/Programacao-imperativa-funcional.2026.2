#include <stdio.h>

typedef struct {
    int horas, minutos, segundos;
} Tempo;

Tempo somaTempo(Tempo a, Tempo b);

int main() {
    Tempo t1, t2, res;

    printf("Tempo 1 (hh mm ss): ");
    scanf("%d %d %d", &t1.horas, &t1.minutos, &t1.segundos);
    printf("Tempo 2 (hh mm ss): ");
    scanf("%d %d %d", &t2.horas, &t2.minutos, &t2.segundos);

    res = somaTempo(t1, t2);
    printf("Soma: %02d:%02d:%02d\n", res.horas, res.minutos, res.segundos);

    return 0;
}

Tempo somaTempo(Tempo a, Tempo b) {
    Tempo total;
    total.segundos = a.segundos + b.segundos;
    total.minutos = a.minutos + b.minutos + (total.segundos / 60);
    total.segundos %= 60;

    total.horas = a.horas + b.horas + (total.minutos / 60);
    total.minutos %= 60;

    return total;
}