#include <stdio.h>

typedef struct {
    int horas;
    int minutos;
    int segundos;
} Tempo;

Tempo somaTempo(Tempo a, Tempo b);

int main() {
    Tempo t1, t2, r;

    printf("Tempo 1 - horas: ");
    scanf("%d", &t1.horas);
    printf("Tempo 1 - minutos: ");
    scanf("%d", &t1.minutos);
    printf("Tempo 1 - segundos: ");
    scanf("%d", &t1.segundos);

    printf("Tempo 2 - horas: ");
    scanf("%d", &t2.horas);
    printf("Tempo 2 - minutos: ");
    scanf("%d", &t2.minutos);
    printf("Tempo 2 - segundos: ");
    scanf("%d", &t2.segundos);

    r = somaTempo(t1, t2);
    printf("Soma: %02d:%02d:%02d\n", r.horas, r.minutos, r.segundos);
    return 0;
}

Tempo somaTempo(Tempo a, Tempo b) {
    Tempo r;

    r.segundos = a.segundos + b.segundos;
    r.minutos = a.minutos + b.minutos + r.segundos / 60;
    r.segundos = r.segundos % 60;
    r.horas = a.horas + b.horas + r.minutos / 60;
    r.minutos = r.minutos % 60;
    return r;
}