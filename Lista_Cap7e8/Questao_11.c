#include <stdio.h>

int main() {
    int ocup[3][2][4];
    int total_geral = 0;

    for (int b = 0; b < 3; b++) {
        printf("--- Bloco %d ---\n", b + 1);
        for (int a = 0; a < 2; a++) {
            for (int ap = 0; ap < 4; ap++) {
                printf("Andar %d, Apto %d: ", a + 1, ap + 1);
                scanf("%d", &ocup[b][a][ap]);
            }
        }
    }

    printf("\nResumo de Ocupacao:\n");
    for (int b = 0; b < 3; b++) {
        int total_bloco = 0;
        for (int a = 0; a < 2; a++) {
            for (int ap = 0; ap < 4; ap++) {
                total_bloco += ocup[b][a][ap];
            }
        }
        printf("Total Bloco %d: %d moradores\n", b + 1, total_bloco);
        total_geral += total_bloco;
    }

    printf("Total Geral do Condominio: %d moradores\n", total_geral);

    return 0;
}