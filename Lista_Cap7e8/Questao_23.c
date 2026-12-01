#include <stdio.h>

typedef struct {
    int hora, minuto;
} Hora;

typedef struct {
    char placa[10];
    Hora entrada, saida;
} Veiculo;

int calcularMinutos(Veiculo v);

int main() {
    Veiculo v;

    printf("Placa do veiculo: ");
    scanf("%s", v.placa);
    printf("Hora de entrada (hh mm): ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);
    printf("Hora de saida (hh mm): ");
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    int total_min = calcularMinutos(v);
    // Arredondamento para cima: (min + 59) / 60
    int horas_cobradas = (total_min + 59) / 60;
    if (horas_cobradas == 0) horas_cobradas = 1; // Minimo de 1h se entrou e saiu no mesmo minuto

    printf("\nPlaca: %s | Permanencia: %d min\n", v.placa, total_min);
    printf("Total a pagar (%d hora(s)): R$ %.2f\n", horas_cobradas, horas_cobradas * 5.0);

    return 0;
}

int calcularMinutos(Veiculo v) {
    int min_ent = v.entrada.hora * 60 + v.entrada.minuto;
    int min_sai = v.saida.hora * 60 + v.saida.minuto;
    return min_sai - min_ent;
}