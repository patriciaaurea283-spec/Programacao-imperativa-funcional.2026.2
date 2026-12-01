#include <stdio.h>

int somaVetor(int v[], int n);
int maiorValor(int v[], int n);
int buscaValor(int v[], int n, int x);

int main() {
    int vet[8], x;

    for (int i = 0; i < 8; i++) {
        printf("Digite o %do numero: ", i + 1);
        scanf("%d", &vet[i]);
    }

    printf("Digite o valor a buscar: ");
    scanf("%d", &x);

    printf("\nSoma dos elementos: %d\n", somaVetor(vet, 8));
    printf("Maior valor: %d\n", maiorValor(vet, 8));
    
    int pos = buscaValor(vet, 8, x);
    if (pos != -1)
        printf("Valor %d encontrado no indice %d.\n", x, pos);
    else
        printf("Valor %d nao encontrado.\n", x);

    return 0;
}

int somaVetor(int v[], int n) {
    int soma = 0;
    for (int i = 0; i < n; i++) soma += v[i];
    return soma;
}

int maiorValor(int v[], int n) {
    int maior = v[0];
    for (int i = 1; i < n; i++) {
        if (v[i] > maior) maior = v[i];
    }
    return maior;
}

int buscaValor(int v[], int n, int x) {
    for (int i = 0; i < n; i++) {
        if (v[i] == x) return i; // Retorna imediatamente na primeira ocorrencia
    }
    return -1;
}