#include <stdio.h>

typedef struct { float x, y; } Ponto;
typedef struct { Ponto inf_esq; Ponto sup_dir; } Retangulo;

float area(Retangulo r);
float perimetro(Retangulo r);
int contemPonto(Retangulo r, Ponto p);

int main() {
    Retangulo r1, r2;
    Ponto p;

    printf("Canto inferior esquerdo - x: ");
    scanf("%f", &r1.inf_esq.x);
    printf("Canto inferior esquerdo - y: ");
    scanf("%f", &r1.inf_esq.y);
    printf("Canto superior direito - x: ");
    scanf("%f", &r1.sup_dir.x);
    printf("Canto superior direito - y: ");
    scanf("%f", &r1.sup_dir.y);

    printf("Ponto - x: ");
    scanf("%f", &p.x);
    printf("Ponto - y: ");
    scanf("%f", &p.y);

    printf("Area = %.2f\n", area(r1));
    printf("Perimetro = %.2f\n", perimetro(r1));
    if (contemPonto(r1, p)) {
        printf("O ponto esta dentro do retangulo.\n");
    } else {
        printf("O ponto esta fora do retangulo.\n");
    }

    /* uma unica atribuicao copia a estrutura inteira, inclusive as estruturas aninhadas */
    r2 = r1;
    printf("Copia r2: (%.2f, %.2f) ate (%.2f, %.2f)\n",
           r2.inf_esq.x, r2.inf_esq.y, r2.sup_dir.x, r2.sup_dir.y);
    return 0;
}

float area(Retangulo r) {
    float base = r.sup_dir.x - r.inf_esq.x;
    float altura = r.sup_dir.y - r.inf_esq.y;

    return base * altura;
}

float perimetro(Retangulo r) {
    float base = r.sup_dir.x - r.inf_esq.x;
    float altura = r.sup_dir.y - r.inf_esq.y;

    return 2 * (base + altura);
}

int contemPonto(Retangulo r, Ponto p) {
    if (p.x >= r.inf_esq.x && p.x <= r.sup_dir.x &&
        p.y >= r.inf_esq.y && p.y <= r.sup_dir.y) {
        return 1;
    }
    return 0;
}