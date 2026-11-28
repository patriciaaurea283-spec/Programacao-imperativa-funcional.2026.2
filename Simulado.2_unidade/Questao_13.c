#include <stdio.h>

int main() {
    int vendas[4][3];
    int i, j, totalLoja, somaProd, maiorProd = 0, indiceMaiorProd = 0;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            printf("Loja %d - Produto %d: ", i + 1, j + 1);
            scanf("%d", &vendas[i][j]);
        }
    }

    /* Total por loja (soma das linhas) */
    for (i = 0; i < 4; i++) {
        totalLoja = 0;
        for (j = 0; j < 3; j++) {
            totalLoja += vendas[i][j];
        }
        printf("Total da Loja %d: %d unidades\n", i + 1, totalLoja);
    }

    /* Produto mais vendido (soma das colunas) */
    for (j = 0; j < 3; j++) {
        somaProd = 0;
        for (i = 0; i < 4; i++) {
            somaProd += vendas[i][j];
        }
        if (j == 0 || somaProd > maiorProd) {
            maiorProd = somaProd;
            indiceMaiorProd = j;
        }
    }

    printf("Produto mais vendido: Produto %d (%d unidades)\n", indiceMaiorProd + 1, maiorProd);
    return 0;
}