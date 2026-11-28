#include <stdio.h>

typedef struct {
    char nome[50];
    int codigo;
    float salario;
} Funcionario;

int main() {
    Funcionario vet[4];
    int i, idxMaior = 0;
    float soma = 0.0, media;

    for (i = 0; i < 4; i++) {
        printf("Funcionario %d - Nome: ", i + 1);
        scanf(" %[^\n]", vet[i].nome);
        printf("Codigo e Salario: ");
        scanf("%d %f", &vet[i].codigo, &vet[i].salario);

        soma += vet[i].salario;
        if (i == 0 || vet[i].salario > vet[idxMaior].salario) {
            idxMaior = i;
        }
    }

    media = soma / 4.0;

    printf("\nMaior salario: %s (R$ %.2f)\n", vet[idxMaior].nome, vet[idxMaior].salario);
    printf("Media salarial: R$ %.2f\n", media);
    printf("Funcionarios abaixo da media (com reajuste de 10%%):\n");

    for (i = 0; i < 4; i++) {
        if (vet[i].salario < media) {
            printf("- %s: R$ %.2f\n", vet[i].nome, vet[i].salario * 1.10);
        }
    }

    return 0;
}