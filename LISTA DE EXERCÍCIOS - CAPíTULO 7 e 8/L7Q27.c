#include <stdio.h>

typedef union {
    int i;
    float f;
    char c;
} Valor;

typedef enum { INTEIRO, REAL, CARACTERE } Tipo;

typedef struct {
    Tipo tipo;
    Valor valor;
} Registro;

int main() {
    Registro r[3];
    int i, escolha;

    for (i = 0; i < 3; i++) {
        printf("Registro %d - tipo (0 - inteiro, 1 - real, 2 - caractere): ", i + 1);
        scanf("%d", &escolha);
        r[i].tipo = (Tipo)escolha;

        switch (r[i].tipo) {
            case INTEIRO:
                printf("Digite o inteiro: ");
                scanf("%d", &r[i].valor.i);
                break;
            case REAL:
                printf("Digite o real: ");
                scanf("%f", &r[i].valor.f);
                break;
            case CARACTERE:
                printf("Digite o caractere: ");
                scanf(" %c", &r[i].valor.c);
                break;
            default:
                printf("Tipo invalido!\n");
        }
    }

    printf("\nRegistros:\n");
    for (i = 0; i < 3; i++) {
        switch (r[i].tipo) {
            case INTEIRO:
                printf("Registro %d: inteiro %d\n", i + 1, r[i].valor.i);
                break;
            case REAL:
                printf("Registro %d: real %.2f\n", i + 1, r[i].valor.f);
                break;
            case CARACTERE:
                printf("Registro %d: caractere %c\n", i + 1, r[i].valor.c);
                break;
            default:
                printf("Registro %d: tipo invalido\n", i + 1);
        }
    }

    printf("sizeof(Valor) = %d\n", (int)sizeof(Valor));
    /* O tamanho e 4 bytes porque, em uma union, todos os campos compartilham o
       mesmo espaco de memoria. O tamanho da union e o do seu maior campo:
       int = 4 bytes, float = 4 bytes e char = 1 byte, entao o maior e 4. */
    return 0;
}