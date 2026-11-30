#include <stdio.h>

typedef struct {
    char nome[50];
    int codigo;
    float salario;
} Funcionario;

int main() {
    Funcionario f[4];
    int i, posMaior = 0;
    float soma = 0, media;

    for (i = 0; i < 4; i++) {
        printf("Funcionario %d - nome: ", i + 1);
        scanf("%s", f[i].nome);
        printf("Funcionario %d - codigo: ", i + 1);
        scanf("%d", &f[i].codigo);
        printf("Funcionario %d - salario: ", i + 1);
        scanf("%f", &f[i].salario);
        soma += f[i].salario;
    }

    media = soma / 4;

    for (i = 1; i < 4; i++) {
        if (f[i].salario > f[posMaior].salario) {
            posMaior = i;
        }
    }

    printf("Maior salario: %s (codigo %d) - R$ %.2f\n",
           f[posMaior].nome, f[posMaior].codigo, f[posMaior].salario);
    printf("Media salarial: R$ %.2f\n", media);

    for (i = 0; i < 4; i++) {
        if (f[i].salario < media) {
            printf("%s: salario com reajuste de 10%% = R$ %.2f\n",
                   f[i].nome, f[i].salario * 1.10);
        }
    }
    return 0;
}