#include <stdio.h>

void imprimeTabuleiro(char tab[3][3]);
int verificaVencedor(char tab[3][3]);

int main() {
    char tab[3][3];
    int i, j, jogadas = 0, linha, coluna, fim = 0;
    char jogador = 'X';

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            tab[i][j] = ' ';
        }
    }

    imprimeTabuleiro(tab);

    while (!fim) {
        printf("Jogador %c - linha (0 a 2): ", jogador);
        scanf("%d", &linha);
        printf("Jogador %c - coluna (0 a 2): ", jogador);
        scanf("%d", &coluna);

        if (linha < 0 || linha > 2 || coluna < 0 || coluna > 2) {
            printf("Posicao fora do tabuleiro!\n");
        } else if (tab[linha][coluna] != ' ') {
            printf("Posicao ja ocupada!\n");
        } else {
            tab[linha][coluna] = jogador;
            jogadas++;
            imprimeTabuleiro(tab);

            if (verificaVencedor(tab)) {
                printf("Jogador %c venceu!\n", jogador);
                fim = 1;
            } else if (jogadas == 9) {
                printf("Empate!\n");
                fim = 1;
            } else {
                jogador = (jogador == 'X') ? 'O' : 'X';
            }
        }
    }
    return 0;
}

void imprimeTabuleiro(char tab[3][3]) {
    int i;

    printf("\n");
    for (i = 0; i < 3; i++) {
        printf(" %c | %c | %c\n", tab[i][0], tab[i][1], tab[i][2]);
        if (i < 2) {
            printf("---+---+---\n");
        }
    }
    printf("\n");
}

/* devolve 1 se alguem venceu (linha, coluna ou diagonal), 0 caso contrario */
int verificaVencedor(char tab[3][3]) {
    int i;

    for (i = 0; i < 3; i++) {
        if (tab[i][0] != ' ' && tab[i][0] == tab[i][1] && tab[i][1] == tab[i][2]) {
            return 1;
        }
        if (tab[0][i] != ' ' && tab[0][i] == tab[1][i] && tab[1][i] == tab[2][i]) {
            return 1;
        }
    }
    if (tab[1][1] != ' ' && tab[0][0] == tab[1][1] && tab[1][1] == tab[2][2]) {
        return 1;
    }
    if (tab[1][1] != ' ' && tab[0][2] == tab[1][1] && tab[1][1] == tab[2][0]) {
        return 1;
    }
    return 0;
}