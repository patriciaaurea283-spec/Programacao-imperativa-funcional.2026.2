#include <stdio.h>

int main() {
    int idade;
    float renda, valor;

    printf("Digite idade, renda mensal e valor solicitado: ");
    scanf("%d %f %f", &idade, &renda, &valor);

    if (idade >= 18 && idade <= 70 && renda >= 2000.0) {
        if (valor <= renda * 10.0) {
            printf("Emprestimo aprovado!\n");
        } else {
            printf("Valor acima do limite permitido.\n");
        }
    } else {
        printf("Emprestimo negado.\n");
    }

    return 0;
}