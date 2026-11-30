#include <stdio.h>

typedef enum { VISITANTE = 1, USUARIO, ADMIN } Nivel;

typedef struct {
    char nome[50];
    Nivel nivel;
} Usuario;

int main() {
    Usuario u;
    int n;

    printf("Digite o nome do usuario: ");
    scanf("%s", u.nome);
    printf("Digite o nivel (1 - Visitante, 2 - Usuario, 3 - Admin): ");
    scanf("%d", &n);
    u.nivel = (Nivel)n;

    printf("Permissoes de %s: ", u.nome);
    switch (u.nivel) {
        case VISITANTE:
            printf("apenas leitura\n");
            break;
        case USUARIO:
            printf("leitura e escrita\n");
            break;
        case ADMIN:
            printf("leitura, escrita e gerenciamento de usuarios\n");
            break;
        default:
            printf("nivel invalido\n");
    }
    return 0;
}