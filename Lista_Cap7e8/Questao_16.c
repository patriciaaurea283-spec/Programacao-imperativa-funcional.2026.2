#include <stdio.h>
#include <string.h>

int main() {
    char senha_correta[] = "c@esar2026";
    char tentativa[50];
    int tentativas = 0, liberado = 0;

    while (tentativas < 3) {
        printf("Digite a senha: ");
        scanf("%s", tentativa);

        if (strlen(tentativa) < 6) {
            printf("Aviso: a senha deve ter pelo menos 6 caracteres. (Nao contou tentativa)\n");
            continue;
        }

        tentativas++;
        if (strcmp(tentativa, senha_correta) == 0) {
            liberado = 1;
            break;
        } else {
            printf("Senha incorreta! Tentativas restantes: %d\n", 3 - tentativas);
        }
    }

    if (liberado)
        printf("Acesso liberado\n");
    else
        printf("Acesso bloqueado\n");

    return 0;
}