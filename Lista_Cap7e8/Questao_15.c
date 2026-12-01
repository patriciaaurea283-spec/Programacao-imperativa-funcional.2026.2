#include <stdio.h>

int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);

int main() {
    char str[100];
    int pos;

    printf("Digite uma string: ");
    scanf("%s", str);

    printf("Tamanho: %d\n", meuStrlen(str));

    inverte(str);
    printf("Invertida: %s\n", str);

    printf("Informe a posicao para remover (0 a %d): ", meuStrlen(str) - 1);
    scanf("%d", &pos);
    removeChar(str, pos);
    printf("Apos remocao: %s\n", str);

    return 0;
}

int meuStrlen(char s[]) {
    int i = 0;
    while (s[i] != '\0') i++;
    return i;
}

void inverte(char s[]) {
    int esq = 0, dir = meuStrlen(s) - 1;
    while (esq < dir) {
        char aux = s[esq];
        s[esq] = s[dir];
        s[dir] = aux;
        esq++;
        dir--;
    }
}

void removeChar(char s[], int pos) {
    int tam = meuStrlen(s);
    if (pos < 0 || pos >= tam) return;

    for (int i = pos; i < tam; i++) {
        s[i] = s[i + 1]; // Puxa inclusive o '\0' para a esquerda
    }
}