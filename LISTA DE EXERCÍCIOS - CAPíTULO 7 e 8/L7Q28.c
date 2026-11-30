#include <stdio.h>
#include <string.h>

#define MAX 10

typedef struct {
    char titulo[50];
    char autor[50];
    int ano;
    int disponivel;   /* 1 = disponivel, 0 = emprestado */
} Livro;

void lerTexto(char s[], int tam);
void cadastrar(Livro lv[], int *qtd);
void listar(Livro lv[], int qtd);
int buscar(Livro lv[], int qtd, char titulo[]);
void emprestar(Livro lv[], int qtd);
void devolver(Livro lv[], int qtd);

int main() {
    Livro livros[MAX];
    int qtd = 0, opcao;

    do {
        printf("\n===== MINI BIBLIOTECA =====\n");
        printf("1 - Cadastrar livro\n");
        printf("2 - Listar todos\n");
        printf("3 - Buscar por titulo\n");
        printf("4 - Emprestar\n");
        printf("5 - Devolver\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);
        while (getchar() != '\n');   /* limpa o ENTER que sobrou */

        switch (opcao) {
            case 1:
                cadastrar(livros, &qtd);
                break;
            case 2:
                listar(livros, qtd);
                break;
            case 3: {
                char titulo[50];
                int pos;
                printf("Titulo a buscar: ");
                lerTexto(titulo, 50);
                pos = buscar(livros, qtd, titulo);
                if (pos == -1) {
                    printf("Livro nao encontrado.\n");
                } else {
                    printf("Encontrado: %s, de %s (%d) - %s\n",
                           livros[pos].titulo, livros[pos].autor, livros[pos].ano,
                           livros[pos].disponivel ? "disponivel" : "emprestado");
                }
                break;
            }
            case 4:
                emprestar(livros, qtd);
                break;
            case 5:
                devolver(livros, qtd);
                break;
            case 0:
                printf("Saindo...\n");
                break;
            default:
                printf("Opcao invalida!\n");
        }
    } while (opcao != 0);
    return 0;
}

/* le uma linha (aceita espacos) e tira o ENTER do final */
void lerTexto(char s[], int tam) {
    fgets(s, tam, stdin);
    s[strcspn(s, "\n")] = '\0';
}

void cadastrar(Livro lv[], int *qtd) {
    if (*qtd == MAX) {
        printf("Biblioteca cheia!\n");
        return;
    }
    printf("Titulo: ");
    lerTexto(lv[*qtd].titulo, 50);
    printf("Autor: ");
    lerTexto(lv[*qtd].autor, 50);
    printf("Ano: ");
    scanf("%d", &lv[*qtd].ano);
    while (getchar() != '\n');
    lv[*qtd].disponivel = 1;
    (*qtd)++;
    printf("Livro cadastrado!\n");
}

void listar(Livro lv[], int qtd) {
    int i;

    if (qtd == 0) {
        printf("Nenhum livro cadastrado.\n");
        return;
    }
    for (i = 0; i < qtd; i++) {
        printf("%d. %s - %s (%d) - %s\n", i + 1, lv[i].titulo, lv[i].autor,
               lv[i].ano, lv[i].disponivel ? "disponivel" : "emprestado");
    }
}

/* devolve a posicao do livro ou -1 se nao achar */
int buscar(Livro lv[], int qtd, char titulo[]) {
    int i;

    for (i = 0; i < qtd; i++) {
        if (strcmp(lv[i].titulo, titulo) == 0) {
            return i;
        }
    }
    return -1;
}

void emprestar(Livro lv[], int qtd) {
    char titulo[50];
    int pos;

    printf("Titulo do livro a emprestar: ");
    lerTexto(titulo, 50);
    pos = buscar(lv, qtd, titulo);

    if (pos == -1) {
        printf("Livro nao encontrado.\n");
    } else if (!lv[pos].disponivel) {
        printf("Esse livro ja esta emprestado.\n");
    } else {
        lv[pos].disponivel = 0;
        printf("Livro emprestado!\n");
    }
}

void devolver(Livro lv[], int qtd) {
    char titulo[50];
    int pos;

    printf("Titulo do livro a devolver: ");
    lerTexto(titulo, 50);
    pos = buscar(lv, qtd, titulo);

    if (pos == -1) {
        printf("Livro nao encontrado.\n");
    } else if (lv[pos].disponivel) {
        printf("Esse livro nao estava emprestado.\n");
    } else {
        lv[pos].disponivel = 1;
        printf("Livro devolvido!\n");
    }
}