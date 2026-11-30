#include <stdio.h>

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

int main() {
    Pedido pedidos[6];
    char nomesStatus[3][10] = {"PENDENTE", "PAGO", "ENTREGUE"};
    int qtd[3] = {0, 0, 0};
    float total[3] = {0, 0, 0};
    int i, st, codBusca, achou = 0;

    for (i = 0; i < 6; i++) {
        printf("Pedido %d:\n", i + 1);
        printf("  Codigo: ");
        scanf("%d", &pedidos[i].codigo);

        printf("  Valor: ");
        scanf("%f", &pedidos[i].valor);

        do {
            printf("  Status (0-PENDENTE, 1-PAGO, 2-ENTREGUE): ");
            scanf("%d", &st);
        } while (st < PENDENTE || st > ENTREGUE);

        pedidos[i].status = (Status)st;
        printf("\n");
    }

    printf("Digite o codigo do pedido para mudar o status: ");
    scanf("%d", &codBusca);

    for (i = 0; i < 6; i++) {
        if (pedidos[i].codigo == codBusca) {
            achou = 1;
            do {
                printf("Novo status (0-PENDENTE, 1-PAGO, 2-ENTREGUE): ");
                scanf("%d", &st);
            } while (st < PENDENTE || st > ENTREGUE);
            pedidos[i].status = (Status)st;
            printf("Status atualizado!\n");
            break;
        }
    }

    if (achou == 0) {
        printf("Pedido nao encontrado.\n");
    }

    for (i = 0; i < 6; i++) {
        qtd[pedidos[i].status]++;
        total[pedidos[i].status] = total[pedidos[i].status] + pedidos[i].valor;
    }

    printf("\n--- Resumo por Status ---\n");
    for (i = 0; i < 3; i++) {
        printf("%s: %d pedido(s) | Valor total: R$ %.2f\n",
               nomesStatus[i], qtd[i], total[i]);
    }

    return 0;
}
