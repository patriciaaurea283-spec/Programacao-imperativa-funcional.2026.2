#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim) {
    int minIni = ini.hora * 60 + ini.minuto;
    int minFim = fim.hora * 60 + fim.minuto;
    return minFim - minIni;
}

int main() {
    Horario inicio, fim;
    int totalMin, horas, mins;

    printf("Horario de inicio (hora minuto): ");
    scanf("%d %d", &inicio.hora, &inicio.minuto);
    printf("Horario de fim (hora minuto): ");
    scanf("%d %d", &fim.hora, &fim.minuto);

    totalMin = duracao(inicio, fim);
    horas = totalMin / 60;
    mins = totalMin % 60;

    printf("Duracao: %d minutos (%dh%02dmin)\n", totalMin, horas, mins);
    return 0;
}