#include <stdio.h>

typedef struct {
    char nome[30];
    float peso;
    float calorias;
} Dieta;

int main() {
    Dieta d[5];
    int i, posMaior = 0;
    float total = 0;

    for (i = 0; i < 5; i++) {
        printf("Alimento %d - nome: ", i + 1);
        scanf("%s", d[i].nome);
        printf("Alimento %d - peso da porcao (g): ", i + 1);
        scanf("%f", &d[i].peso);
        printf("Alimento %d - calorias: ", i + 1);
        scanf("%f", &d[i].calorias);
        total += d[i].calorias;
    }

    for (i = 1; i < 5; i++) {
        if (d[i].calorias > d[posMaior].calorias) {
            posMaior = i;
        }
    }

    printf("\nLista da refeicao:\n");
    for (i = 0; i < 5; i++) {
        printf("%s - %.0f g - %.0f kcal\n", d[i].nome, d[i].peso, d[i].calorias);
    }
    printf("Total de calorias: %.0f kcal\n", total);
    printf("Alimento mais calorico: %s (%.0f kcal)\n", d[posMaior].nome, d[posMaior].calorias);
    return 0;
}