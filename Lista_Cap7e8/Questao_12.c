#include <stdio.h>

void imprimirTabuleiro(char tab[3][3]);
char verificarVencedor(char tab[3][3]);

int main() {
    char tab[3][3] = {
        {' ', ' ', ' '},
        {' ', ' ', ' '},
        {' ', ' ', ' '}
    };
    int jogadas = 0, lin, col;
    char jogador = 'X', vencedor = ' ';

    while (jogadas < 9 && vencedor == ' ') {
        imprimirTabuleiro(tab);
        printf("Jogador %c, informe linha e coluna (0 a 2): ", jogador);
        scanf("%d %d", &lin, &col);

        if (lin < 0 || lin > 2 || col < 0 || col > 2 || tab[lin][col] != ' ') {
            printf("Jogada invalida! Tente novamente.\n");
            continue;
        }

        tab[lin][col] = jogador;
        jogadas++;
        vencedor = verificarVencedor(tab);
        jogador = (jogador == 'X') ? 'O' : 'X';
    }

    imprimirTabuleiro(tab);
    if (vencedor != ' ')
        printf("Parabens! O jogador %c venceu!\n", vencedor);
    else
        printf("Empate (Deu velha)!\n");

    return 0;
}

void imprimirTabuleiro(char tab[3][3]) {
    printf("\n");
    for (int i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", tab[i][0], tab[i][1], tab[i][2]);
        if (i < 2) printf("---|---|---\n");
    }
    printf("\n");
}

char verificarVencedor(char tab[3][3]) {
    for (int i = 0; i < 3; i++) {
        // Linhas
        if (tab[i][0] != ' ' && tab[i][0] == tab[i][1] && tab[i][1] == tab[i][2])
            return tab[i][0];
        // Colunas
        if (tab[0][i] != ' ' && tab[0][i] == tab[1][i] && tab[1][i] == tab[2][i])
            return tab[0][i];
    }
    // Diagonais
    if (tab[0][0] != ' ' && tab[0][0] == tab[1][1] && tab[1][1] == tab[2][2])
        return tab[0][0];
    if (tab[0][2] != ' ' && tab[0][2] == tab[1][1] && tab[1][1] == tab[2][0])
        return tab[0][2];

    return ' ';
}