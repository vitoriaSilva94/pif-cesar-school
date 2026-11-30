#include <stdio.h>

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

int main() {
    Pedido p[6];
    int i, cod, novo, achou = 0;
    int qtd[3] = {0, 0, 0};
    float total[3] = {0, 0, 0};
    char *nomes[3] = {"Pendente", "Pago", "Entregue"};

    for (i = 0; i < 6; i++) {
        printf("Pedido %d - codigo: ", i + 1);
        scanf("%d", &p[i].codigo);
        printf("Pedido %d - valor: ", i + 1);
        scanf("%f", &p[i].valor);
        p[i].status = PENDENTE;
    }

    printf("Codigo do pedido a alterar: ");
    scanf("%d", &cod);
    printf("Novo status (0 - Pendente, 1 - Pago, 2 - Entregue): ");
    scanf("%d", &novo);

    if (novo < 0 || novo > 2) {
        printf("Status invalido!\n");
    } else {
        for (i = 0; i < 6; i++) {
            if (p[i].codigo == cod) {
                p[i].status = (Status)novo;
                achou = 1;
            }
        }
        if (!achou) {
            printf("Pedido nao encontrado!\n");
        }
    }

    for (i = 0; i < 6; i++) {
        qtd[p[i].status]++;
        total[p[i].status] += p[i].valor;
    }

    for (i = 0; i < 3; i++) {
        printf("%s: %d pedido(s), valor total R$ %.2f\n", nomes[i], qtd[i], total[i]);
    }
    return 0;
}