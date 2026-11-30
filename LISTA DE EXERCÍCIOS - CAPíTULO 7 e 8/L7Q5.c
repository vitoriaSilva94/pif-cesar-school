#include <stdio.h>

int somaVetor(int v[], int n);
int maiorValor(int v[], int n);
int buscaValor(int v[], int n, int x);

int main() {
    int v[8], i, x, pos;

    for (i = 0; i < 8; i++) {
        printf("Valor %d: ", i + 1);
        scanf("%d", &v[i]);
    }

    printf("Soma = %d\n", somaVetor(v, 8));
    printf("Maior valor = %d\n", maiorValor(v, 8));

    printf("Valor a procurar: ");
    scanf("%d", &x);
    pos = buscaValor(v, 8, x);
    if (pos == -1) {
        printf("Valor nao encontrado.\n");
    } else {
        printf("Primeira ocorrencia na posicao %d\n", pos);
    }
    return 0;
}

int somaVetor(int v[], int n) {
    int i, soma = 0;

    for (i = 0; i < n; i++) {
        soma += v[i];
    }
    return soma;
}

int maiorValor(int v[], int n) {
    int i, maior = v[0];

    for (i = 1; i < n; i++) {
        if (v[i] > maior) {
            maior = v[i];
        }
    }
    return maior;
}

int buscaValor(int v[], int n, int x) {
    int i;

    for (i = 0; i < n; i++) {
        if (v[i] == x) {
            return i;
        }
    }
    return -1;
}