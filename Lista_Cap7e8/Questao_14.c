#include <stdio.h>
#include <string.h>

int ehPalindromo(char s[]);

int main() {
    char palavra[100];

    printf("Digite uma palavra: ");
    scanf("%s", palavra);

    if (ehPalindromo(palavra))
        printf("E um palindromo!\n");
    else
        printf("Nao e um palindromo.\n");

    return 0;
}

int ehPalindromo(char s[]) {
    int esq = 0;
    int dir = strlen(s) - 1;

    while (esq < dir) {
        if (s[esq] != s[dir]) {
            return 0;
        }
        esq++;
        dir--;
    }
    return 1;
}