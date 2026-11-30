#include <stdio.h>

int main() {
    int ocup[3][2][4];
    int b, a, p, totalBloco, totalGeral = 0;

    for (b = 0; b < 3; b++) {
        for (a = 0; a < 2; a++) {
            for (p = 0; p < 4; p++) {
                printf("Bloco %d, andar %d, apto %d - moradores: ", b + 1, a + 1, p + 1);
                scanf("%d", &ocup[b][a][p]);
            }
        }
    }

    for (b = 0; b < 3; b++) {
        totalBloco = 0;
        for (a = 0; a < 2; a++) {
            for (p = 0; p < 4; p++) {
                totalBloco += ocup[b][a][p];
            }
        }
        printf("Total de moradores do bloco %d: %d\n", b + 1, totalBloco);
        totalGeral += totalBloco;
    }

    printf("Total geral do condominio: %d\n", totalGeral);
    return 0;
}