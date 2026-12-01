#include <stdio.h>

typedef struct { float x, y; } Ponto;
typedef struct { Ponto inf_esq; Ponto sup_dir; } Retangulo;

float area(Retangulo r);
float perimetro(Retangulo r);
int contemPonto(Retangulo r, Ponto p);

int main() {
    Retangulo r1, r2;
    Ponto p;

    printf("Retangulo - Ponto inferior esquerdo (x y): ");
    scanf("%f %f", &r1.inf_esq.x, &r1.inf_esq.y);
    printf("Retangulo - Ponto superior direito (x y): ");
    scanf("%f %f", &r1.sup_dir.x, &r1.sup_dir.y);

    printf("Ponto de teste (x y): ");
    scanf("%f %f", &p.x, &p.y);

    // Copia direta de struct
    r2 = r1;

    printf("\nArea (via copia r2): %.2f\n", area(r2));
    printf("Perimetro: %.2f\n", perimetro(r2));
    if (contemPonto(r2, p))
        printf("O ponto esta DENTRO do retangulo.\n");
    else
        printf("O ponto esta FORA do retangulo.\n");

    return 0;
}

float area(Retangulo r) {
    float base = r.sup_dir.x - r.inf_esq.x;
    float altura = r.sup_dir.y - r.inf_esq.y;
    return base * altura;
}

float perimetro(Retangulo r) {
    float base = r.sup_dir.x - r.inf_esq.x;
    float altura = r.sup_dir.y - r.inf_esq.y;
    return 2 * (base + altura);
}

int contemPonto(Retangulo r, Ponto p) {
    return (p.x >= r.inf_esq.x && p.x <= r.sup_dir.x &&
            p.y >= r.inf_esq.y && p.y <= r.sup_dir.y);
}