#include <stdio.h>

float calculaSubtotal(float preco, int quantidade);
float aplicaDesconto(float valor, int opcaoPagamento);
float calculaTroco(float total, float pago);

int main() {
    float preco, pago, subtotal, total, troco;
    int qtd, opcaoPagamento;

    printf("Digite o preco unitario do produto: ");
    scanf("%f", &preco);

    printf("Digite a quantidade: ");
    scanf("%d", &qtd);

    printf("Forma de pagamento (1 - A vista [10%% desconto] | 2 - A prazo): ");
    scanf("%d", &opcaoPagamento);

    subtotal = calculaSubtotal(preco, qtd);
    total = aplicaDesconto(subtotal, opcaoPagamento);

    printf("Subtotal: R$ %.2f\n", subtotal);
    printf("Total a pagar: R$ %.2f\n", total);

    printf("Digite o valor pago pelo cliente: ");
    scanf("%f", &pago);

    if (pago < total) {
        printf("Valor pago insuficiente! Faltam R$ %.2f.\n", total - pago);
    } else {
        troco = calculaTroco(total, pago);
        printf("Troco: R$ %.2f\n", troco);
    }

    return 0;
}

float calculaSubtotal(float preco, int quantidade) {
    return preco * quantidade;
}

float aplicaDesconto(float valor, int opcaoPagamento) {
    if (opcaoPagamento == 1) {
        return valor * 0.90;
    }
    return valor;
}

float calculaTroco(float total, float pago) {
    return pago - total;
}