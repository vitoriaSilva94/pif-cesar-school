#include <stdio.h>

int main() {
    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int dia, mes, i, total = 0;

    printf("Digite o dia: ");
    scanf("%d", &dia);
    printf("Digite o mes (1 a 12): ");
    scanf("%d", &mes);

    if (mes < 1 || mes > 12 || dia < 1 || dia > dmes[mes - 1]) {
        printf("Data invalida!\n");
        return 0;
    }

    /* soma os dias dos meses anteriores ao mes digitado */
    for (i = 0; i < mes - 1; i++) {
        total += dmes[i];
    }
    total += dia;   /* total = posicao do dia no ano (1 de janeiro = 1) */

    printf("Dias passados desde 1 de janeiro: %d\n", total - 1);
    printf("Dias que faltam para o fim do ano: %d\n", 365 - total);
    return 0;
}