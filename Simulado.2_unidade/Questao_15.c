#include <stdio.h>
#include <string.h>

int main() {
    char convidados[5][30];
    char busca[30];
    int i, encontrado = 0;

    for (i = 0; i < 5; i++) {
        printf("Digite o nome do convidado %d: ", i + 1);
        gets(convidados[i]);
    }

    printf("Digite o nome a buscar: ");
    gets(busca);

    for (i = 0; i < 5; i++) {
        if (strcmp(convidados[i], busca) == 0) {
            printf("Convidado encontrado na posicao %d!\n", i + 1);
            encontrado = 1;
            break;
        }
    }

    if (!encontrado) {
        printf("Convidado nao esta na lista.\n");
    }

    return 0;
}