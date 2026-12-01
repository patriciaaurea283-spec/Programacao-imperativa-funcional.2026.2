#include <stdio.h>

typedef union {
    int i;
    float f;
    char c;
} Valor;

typedef enum { INTEIRO, REAL, CARACTERE } TipoDado;

typedef struct {
    TipoDado tipo;
    Valor dado;
} Registro;

int main() {
    Registro reg[3];

    for (int k = 0; k < 3; k++) {
        int op;
        printf("Registro %d - Escolha o tipo (0-Inteiro, 1-Real, 2-Caractere): ", k + 1);
        scanf("%d", &op);
        reg[k].tipo = (TipoDado)op;

        if (reg[k].tipo == INTEIRO) {
            printf("Digite o inteiro: ");
            scanf("%d", &reg[k].dado.i);
        } else if (reg[k].tipo == REAL) {
            printf("Digite o real: ");
            scanf("%f", &reg[k].dado.f);
        } else {
            printf("Digite o caractere: ");
            scanf(" %c", &reg[k].dado.c);
        }
    }

    printf("\n--- Registros Lidos ---\n");
    for (int k = 0; k < 3; k++) {
        if (reg[k].tipo == INTEIRO)
            printf("Reg %d (Inteiro): %d\n", k + 1, reg[k].dado.i);
        else if (reg[k].tipo == REAL)
            printf("Reg %d (Real): %.2f\n", k + 1, reg[k].dado.f);
        else
            printf("Reg %d (Caractere): %c\n", k + 1, reg[k].dado.c);
    }

 
    printf("\nsizeof(Valor): %lu bytes\n", sizeof(Valor));

    return 0;
}