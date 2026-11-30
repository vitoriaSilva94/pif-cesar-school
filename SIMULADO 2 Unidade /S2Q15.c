#include <stdio.h>
#include <string.h>

int main() {
    char convidados[5][30];
    char nome[30];
    int i, posicao = 0;

    for (i = 0; i < 5; i++) {
        printf("Nome do convidado %d: ", i + 1);
        gets(convidados[i]);
    }

    printf("Digite o nome a procurar: ");
    gets(nome);

    for (i = 0; i < 5; i++) {
        if (strcmp(convidados[i], nome) == 0) {
            posicao = i + 1;
            break;
        }
    }

    if (posicao > 0) {
        printf("%s esta na lista, na posicao %d.\n", nome, posicao);
    } else {
        printf("%s nao esta na lista.\n", nome);
    }
    return 0;
}