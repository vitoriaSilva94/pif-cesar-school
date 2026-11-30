#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Hora;

typedef struct {
    char placa[10];
    Hora entrada;
    Hora saida;
} Veiculo;

int tempoPermanencia(Hora entrada, Hora saida);

int main() {
    Veiculo v;
    int minutos, horasCobradas;

    printf("Placa: ");
    scanf("%s", v.placa);
    printf("Hora de entrada: ");
    scanf("%d", &v.entrada.hora);
    printf("Minuto de entrada: ");
    scanf("%d", &v.entrada.minuto);
    printf("Hora de saida: ");
    scanf("%d", &v.saida.hora);
    printf("Minuto de saida: ");
    scanf("%d", &v.saida.minuto);

    minutos = tempoPermanencia(v.entrada, v.saida);

    /* cada fracao de hora e cobrada como hora cheia (arredonda para cima) */
    horasCobradas = (minutos + 59) / 60;

    printf("Placa: %s\n", v.placa);
    printf("Permanencia: %d minutos\n", minutos);
    printf("Valor a pagar: R$ %.2f\n", horasCobradas * 5.0);
    return 0;
}

int tempoPermanencia(Hora entrada, Hora saida) {
    return (saida.hora * 60 + saida.minuto) - (entrada.hora * 60 + entrada.minuto);
}