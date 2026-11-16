#include <stdio.h>

void contagem(int n);
void contagemCrescente(int n);

int main() {
    int n;

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Valor invalido! Informe um numero positivo.\n");
        return 1;
    }

    printf("Contagem regressiva:\n");
    contagem(n);

    printf("\nContagem crescente (1 ate n):\n");
    contagemCrescente(n);
    printf("\n");

    return 0;
}

void contagem(int n) {
    if (n == 0) {
        printf("Fogo!\n");
        return;
    }
    // Imprime ANTES da chamada recursiva (durante o empilhamento: n, n-1, ..., 1)
    printf("%d\n", n);
    contagem(n - 1);
}

void contagemCrescente(int n) {
    if (n == 0) {
        return;
    }
    /* Ao colocar a chamada recursiva ANTES do printf, todas as chamadas sao
       empilhadas ate o caso base (n == 0) e a impressao ocorre apenas na volta
       (desempilhamento), exibindo os numeros em ordem crescente de 1 ate n. */
    contagemCrescente(n - 1);
    printf("%d ", n);
}