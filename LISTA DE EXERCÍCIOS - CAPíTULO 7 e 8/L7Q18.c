#include <stdio.h>
#include <string.h>

int main() {
    char nomes[3][50];
    char aux[50];
    int i, j;

    for (i = 0; i < 3; i++) {
        printf("Digite o nome %d: ", i + 1);
        scanf("%s", nomes[i]);
    }

    /* ordenacao por troca (bubble sort) usando strcmp e strcpy */
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2 - i; j++) {
            if (strcmp(nomes[j], nomes[j + 1]) > 0) {
                strcpy(aux, nomes[j]);
                strcpy(nomes[j], nomes[j + 1]);
                strcpy(nomes[j + 1], aux);
            }
        }
    }

    printf("Ordem alfabetica:\n");
    for (i = 0; i < 3; i++) {
        printf("%s\n", nomes[i]);
    }
    return 0;
}