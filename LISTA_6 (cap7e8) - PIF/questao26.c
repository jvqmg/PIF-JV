#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Pedido pedidos[6];
    int i, codMudanca, novoStatus, encontrado = 0;
    int contagem[3] = {0, 0, 0};
    float total[3]  = {0, 0, 0};

    for (i = 0; i < 6; i++) {
        printf("--- Pedido %d ---\n", i + 1);
        printf("Codigo: ");
        scanf("%d", &pedidos[i].codigo);
        printf("Valor: R$ ");
        scanf("%f", &pedidos[i].valor);
        printf("Status (0=Pendente, 1=Pago, 2=Entregue): ");
        scanf("%d", (int*)&pedidos[i].status);
    }

    printf("\nQual codigo de pedido deseja mudar o status? ");
    scanf("%d", &codMudanca);
    printf("Novo status (0=Pendente, 1=Pago, 2=Entregue): ");
    scanf("%d", &novoStatus);

    for (i = 0; i < 6; i++) {
        if (pedidos[i].codigo == codMudanca) {
            pedidos[i].status = (Status)novoStatus;
            printf("Status do pedido %d atualizado!\n", codMudanca);
            encontrado = 1;
            break;
        }
    }

    if (!encontrado) printf("Pedido nao encontrado.\n");

    for (i = 0; i < 6; i++) {
        contagem[pedidos[i].status]++;
        total[pedidos[i].status] += pedidos[i].valor;
    }

    printf("\n--- Resumo por status ---\n");
    printf("Pendente:  %d pedido(s) | Total: R$ %.2f\n", contagem[PENDENTE],  total[PENDENTE]);
    printf("Pago:      %d pedido(s) | Total: R$ %.2f\n", contagem[PAGO],      total[PAGO]);
    printf("Entregue:  %d pedido(s) | Total: R$ %.2f\n", contagem[ENTREGUE],  total[ENTREGUE]);

    system("PAUSE");
    return 0;
}
