#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int m[4][4];
    int soma_dp = 0, soma_ds = 0, soma_acima = 0;

    srand(time(NULL));

    printf("Matriz 4x4:\n");
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            m[i][j] = rand() % 20 + 1;
            printf("%3d ", m[i][j]);

            if (i == j) soma_dp += m[i][j];
            if (i + j == 3) soma_ds += m[i][j];
            if (j > i) soma_acima += m[i][j];
        }
        printf("\n");
    }

    printf("\nSoma Diagonal Principal: %d\n", soma_dp);
    printf("Soma Diagonal Secundaria: %d\n", soma_ds);
    printf("Soma Acima da Diagonal Principal: %d\n", soma_acima);

    return 0;
}