#include <stdio.h>
#include "areas.h"

void exibirAreas(float raio, float baseRet, float altRet, float baseTri, float altTri);

int main() {
    float r, bRet, aRet, bTri, aTri;

    printf("Digite o raio do circulo: ");
    scanf("%f", &r);

    printf("Digite a base e a altura do retangulo: ");
    scanf("%f %f", &bRet, &aRet);

    printf("Digite a base e a altura do triangulo: ");
    scanf("%f %f", &bTri, &aTri);

    exibirAreas(r, bRet, aRet, bTri, aTri);

    return 0;
}

void exibirAreas(float raio, float baseRet, float altRet, float baseTri, float altTri) {
    printf("Area do Circulo: %.2f\n", A_CIRC(raio));
    printf("Area do Retangulo: %.2f\n", A_RET(baseRet, altRet));
    printf("Area do Triangulo: %.2f\n", A_TRI(baseTri, altTri));
}