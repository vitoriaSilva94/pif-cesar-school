#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim);

int main() {
    Horario ini, fim;
    int minutos;

    printf("Hora de inicio: ");
    scanf("%d", &ini.hora);
    printf("Minuto de inicio: ");
    scanf("%d", &ini.minuto);
    printf("Hora de fim: ");
    scanf("%d", &fim.hora);
    printf("Minuto de fim: ");
    scanf("%d", &fim.minuto);

    minutos = duracao(ini, fim);

    printf("Duracao: %d minutos\n", minutos);
    printf("Duracao: %dh%02dmin\n", minutos / 60, minutos % 60);
    return 0;
}

int duracao(Horario ini, Horario fim) {
    return (fim.hora * 60 + fim.minuto) - (ini.hora * 60 + ini.minuto);
}