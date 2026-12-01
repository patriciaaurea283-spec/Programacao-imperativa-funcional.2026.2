#include <stdio.h>
#include <string.h>

#define MAX_LIVROS 10

typedef struct {
    char titulo[60];
    char autor[50];
    int ano;
    int disponivel; // 1 = sim, 0 = nao
} Livro;

void cadastrar(Livro acervo[], int *qtd);
void listar(Livro acervo[], int qtd);
void buscar(Livro acervo[], int qtd);
void emprestar(Livro acervo[], int qtd);
void devolver(Livro acervo[], int qtd);

int main() {
    Livro acervo[MAX_LIVROS];
    int qtd = 0, opcao;

    do {
        printf("\n=== MINI BIBLIOTECA ===\n");
        printf("1. Cadastrar livro\n");
        printf("2. Listar todos\n");
        printf("3. Buscar por titulo\n");
        printf("4. Emprestar\n");
        printf("5. Devolver\n");
        printf("0. Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1: cadastrar(acervo, &qtd); break;
            case 2: listar(acervo, qtd); break;
            case 3: buscar(acervo, qtd); break;
            case 4: emprestar(acervo, qtd); break;
            case 5: devolver(acervo, qtd); break;
            case 0: printf("Encerrando...\n"); break;
            default: printf("Opcao invalida!\n");
        }
    } while (opcao != 0);

    return 0;
}

void cadastrar(Livro acervo[], int *qtd) {
    if (*qtd >= MAX_LIVROS) {
        printf("Acervo cheio!\n");
        return;
    }
    printf("Titulo: ");
    scanf(" %[^\n]", acervo[*qtd].titulo);
    printf("Autor: ");
    scanf(" %[^\n]", acervo[*qtd].autor);
    printf("Ano: ");
    scanf("%d", &acervo[*qtd].ano);
    acervo[*qtd].disponivel = 1;
    (*qtd)++;
    printf("Livro cadastrado com sucesso!\n");
}

void listar(Livro acervo[], int qtd) {
    if (qtd == 0) { printf("Nenhum livro cadastrado.\n"); return; }
    for (int i = 0; i < qtd; i++) {
        printf("[%d] %s - %s (%d) | Status: %s\n",
               i + 1, acervo[i].titulo, acervo[i].autor, acervo[i].ano,
               acervo[i].disponivel ? "Disponivel" : "Emprestado");
    }
}

void buscar(Livro acervo[], int qtd) {
    char busca[60];
    printf("Digite o titulo exato: ");
    scanf(" %[^\n]", busca);

    for (int i = 0; i < qtd; i++) {
        if (strcmp(acervo[i].titulo, busca) == 0) {
            printf("Encontrado: %s | Autor: %s | Ano: %d | %s\n",
                   acervo[i].titulo, acervo[i].autor, acervo[i].ano,
                   acervo[i].disponivel ? "Disponivel" : "Emprestado");
            return;
        }
    }
    printf("Livro nao encontrado.\n");
}

void emprestar(Livro acervo[], int qtd) {
    char busca[60];
    printf("Titulo para emprestimo: ");
    scanf(" %[^\n]", busca);

    for (int i = 0; i < qtd; i++) {
        if (strcmp(acervo[i].titulo, busca) == 0) {
            if (acervo[i].disponivel) {
                acervo[i].disponivel = 0;
                printf("Emprestimo realizado!\n");
            } else {
                printf("Este livro ja esta emprestado.\n");
            }
            return;
        }
    }
    printf("Livro nao encontrado.\n");
}

void devolver(Livro acervo[], int qtd) {
    char busca[60];
    printf("Titulo para devolucao: ");
    scanf(" %[^\n]", busca);

    for (int i = 0; i < qtd; i++) {
        if (strcmp(acervo[i].titulo, busca) == 0) {
            if (!acervo[i].disponivel) {
                acervo[i].disponivel = 1;
                printf("Devolucao registrada!\n");
            } else {
                printf("Este livro ja constava como disponivel.\n");
            }
            return;
        }
    }
    printf("Livro nao encontrado.\n");
}