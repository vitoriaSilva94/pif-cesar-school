#include <stdio.h>

int somaDigitos(int n);
long potencia(int base, int exp);

int main() {
    int n, base, exp;

    printf("Digite um inteiro positivo: ");
    scanf("%d", &n);
    printf("Soma dos digitos = %d\n", somaDigitos(n));

    printf("Digite a base: ");
    scanf("%d", &base);
    printf("Digite o expoente (nao negativo): ");
    scanf("%d", &exp);

    if (exp < 0) {
        printf("Erro: o expoente nao pode ser negativo.\n");
    } else {
        printf("%d elevado a %d = %ld\n", base, exp, potencia(base, exp));
    }
    return 0;
}

int somaDigitos(int n) {
    /* caso base: um unico digito */
    if (n < 10) {
        return n;
    }
    /* passo recursivo: ultimo digito + soma dos digitos do resto */
    return (n % 10) + somaDigitos(n / 10);
}

long potencia(int base, int exp) {
    /* caso base: qualquer numero elevado a 0 e 1 */
    if (exp == 0) {
        return 1;
    }
    /* passo recursivo: base * base^(exp - 1) */
    return (long)base * potencia(base, exp - 1);
}