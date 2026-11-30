#include <stdio.h>
#include <string.h>

int main() {
    char nome[50], sobrenome[50], completo[110];

    printf("Digite o primeiro nome: ");
    scanf("%s", nome);
    printf("Digite o sobrenome: ");
    scanf("%s", sobrenome);

    strcpy(completo, sobrenome);
    strcat(completo, ", ");
    strcat(completo, nome);

    puts(completo);
    printf("Quantidade de caracteres: %d\n", (int)strlen(completo));
    return 0;
}