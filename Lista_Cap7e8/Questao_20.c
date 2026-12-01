#include <stdio.h>

typedef struct {
    char nome[60];
    int matricula;
    float nota1, nota2;
} Aluno;

int main() {
    Aluno a;

    printf("Nome do aluno: ");
    scanf(" %[^\n]", a.nome);
    printf("Matricula: ");
    scanf("%d", &a.matricula);
    printf("Nota 1 e Nota 2: ");
    scanf("%f %f", &a.nota1, &a.nota2);

    float media = (a.nota1 + a.nota2) / 2.0;
    printf("\nAluno: %s | Media: %.2f -> ", a.nome, media);

    if (media >= 7.0)
        printf("Aprovado\n");
    else if (media >= 4.0)
        printf("Final\n");
    else
        printf("Reprovado\n");

    return 0;
}