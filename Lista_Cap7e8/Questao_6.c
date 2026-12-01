#include <stdio.h>

void imprimirMatriz(int m[3][3]);

int main() {
    int A[3][3], B[3][3], C[3][3];

    printf("Preencha a Matriz A (3x3):\n");
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            scanf("%d", &A[i][j]);

    printf("Preencha a Matriz B (3x3):\n");
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++) {
            scanf("%d", &B[i][j]);
            C[i][j] = A[i][j] + B[i][j];
        }

    printf("\nMatriz A:\n"); imprimirMatriz(A);
    printf("\nMatriz B:\n"); imprimirMatriz(B);
    printf("\nMatriz Soma (C):\n"); imprimirMatriz(C);

    return 0;
}

void imprimirMatriz(int m[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%4d ", m[i][j]); // %4d alinha os numeros em colunas de 4 espacos
        }
        printf("\n");
    }
}