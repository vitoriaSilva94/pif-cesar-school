#include <stdio.h>
#include <string.h>

int main() {
    char senha[50];
    int tentativas = 0, acesso = 0;

    while (tentativas < 3 && !acesso) {
        printf("Digite a senha: ");
        scanf("%s", senha);

        if (strlen(senha) < 6) {
            printf("A senha deve ter pelo menos 6 caracteres.\n");
        } else {
            tentativas++;
            if (strcmp(senha, "c@esar2026") == 0) {
                acesso = 1;
            }
        }
    }

    if (acesso) {
        printf("Acesso liberado\n");
    } else {
        printf("Acesso bloqueado\n");
    }
    return 0;
}