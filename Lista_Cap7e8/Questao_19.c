#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char nomes[5][30];
    int idx_maior = 0, idx_menor = 0, mesma_letra = 0;

    for (int i = 0; i < 5; i++) {
        printf("Nome %d: ", i + 1);
        scanf("%s", nomes[i]);

        if (strlen(nomes[i]) > strlen(nomes[idx_maior])) idx_maior = i;
        if (strlen(nomes[i]) < strlen(nomes[idx_menor])) idx_menor = i;
    }

    char inicial = tolower(nomes[0][0]);
    for (int i = 0; i < 5; i++) {
        if (tolower(nomes[i][0]) == inicial) {
            mesma_letra++;
        }
    }

    printf("\nNome mais longo: %s\n", nomes[idx_maior]);
    printf("Nome mais curto: %s\n", nomes[idx_menor]);
    printf("Nomes que comecam com '%c': %d\n", nomes[0][0], mesma_letra);

    return 0;
}