#include <stdio.h>

int main() {
    char msg[100];
    int k, i;

    printf("Digite a mensagem (letras maiusculas): ");
    gets(msg);
    printf("Digite o deslocamento k: ");
    scanf("%d", &k);

    k = k % 26;

    for (i = 0; msg[i] != '\0'; i++) {
        if (msg[i] >= 'A' && msg[i] <= 'Z') {
            msg[i] = 'A' + (msg[i] - 'A' + k) % 26;
        }
    }

    puts(msg);
    return 0;
}