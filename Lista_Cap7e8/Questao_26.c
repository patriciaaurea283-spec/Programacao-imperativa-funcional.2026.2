#include <stdio.h>

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

int main() {
    Pedido pedidos[6];

    for (int i = 0; i < 6; i++) {
        int st;
        printf("Pedido %d - Codigo, Valor e Status (0-Pendente, 1-Pago, 2-Entregue): ", i + 1);
        scanf("%d %f %d", &pedidos[i].codigo, &pedidos[i].valor, &st);
        pedidos[i].status = (Status)st;
    }

    int cod_busca, novo_st;
    printf("\nDigite o codigo do pedido para alterar status: ");
    scanf("%d", &cod_busca);
    printf("Novo status (0-Pendente, 1-Pago, 2-Entregue): ");
    scanf("%d", &novo_st);

    for (int i = 0; i < 6; i++) {
        if (pedidos[i].codigo == cod_busca) {
            pedidos[i].status = (Status)novo_st;
            printf("Status atualizado!\n");
            break;
        }
    }

    int qtd[3] = {0};
    float total[3] = {0.0};
    char *nomes_status[] = {"PENDENTE", "PAGO", "ENTREGUE"};

    for (int i = 0; i < 6; i++) {
        qtd[pedidos[i].status]++;
        total[pedidos[i].status] += pedidos[i].valor;
    }

    printf("\n--- Resumo por Status ---\n");
    for (int i = 0; i < 3; i++) {
        printf("%s: %d pedido(s) | Valor total: R$ %.2f\n", nomes_status[i], qtd[i], total[i]);
    }

    return 0;
}