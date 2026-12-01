#include <stdio.h>

typedef struct {
    char nome[50];
    float peso;
    int calorias;
} Dieta;

int main() {
    Dieta lista[5];
    int total_cal = 0, idx_mais_calorico = 0;

    for (int i = 0; i < 5; i++) {
        printf("Alimento %d - Nome: ", i + 1);
        scanf(" %[^\n]", lista[i].nome);
        printf("Peso (g) e Calorias: ");
        scanf("%f %d", &lista[i].peso, &lista[i].calorias);

        total_cal += lista[i].calorias;
        if (lista[i].calorias > lista[idx_mais_calorico].calorias) {
            idx_mais_calorico = i;
        }
    }

    printf("\n--- Refeicao ---\n");
    for (int i = 0; i < 5; i++) {
        printf("- %s (%.1fg): %d kcal\n", lista[i].nome, lista[i].peso, lista[i].calorias);
    }
    printf("Total de calorias: %d kcal\n", total_cal);
    printf("Mais calorico: %s (%d kcal)\n", lista[idx_mais_calorico].nome, lista[idx_mais_calorico].calorias);

    return 0;
}