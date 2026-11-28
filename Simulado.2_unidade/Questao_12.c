#include <stdio.h>
#define TAM 10

int main() {
    float temp[TAM], soma = 0.0, media, maior;
    int i, posMaior = 0, acimaMedia = 0;

    for (i = 0; i < TAM; i++) {
        printf("Digite a temperatura do dia %d: ", i + 1);
        scanf("%f", &temp[i]);
        soma += temp[i];

        if (i == 0 || temp[i] > maior) {
            maior = temp[i];
            posMaior = i;
        }
    }

    media = soma / TAM;

    for (i = 0; i < TAM; i++) {
        if (temp[i] > media) {
            acimaMedia++;
        }
    }

    printf("Media: %.2f\n", media);
    printf("Maior temperatura: %.2f (Posicao/Indice: %d, Dia: %d)\n", maior, posMaior, posMaior + 1);
    printf("Dias acima da media: %d\n", acimaMedia);

    return 0;
}