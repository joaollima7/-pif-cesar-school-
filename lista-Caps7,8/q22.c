#include <stdio.h>

typedef struct {
    float x, y;
} Ponto;

typedef struct {
    Ponto inf_esq;
    Ponto sup_dir;
} Retangulo;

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
    if (p.x >= r.inf_esq.x && p.x <= r.sup_dir.x &&
        p.y >= r.inf_esq.y && p.y <= r.sup_dir.y) {
        return 1;
    }
    return 0;
}

int main() {
    Retangulo r1, r2;
    Ponto p;

    printf("Digite x e y do ponto inferior esquerdo do retangulo: ");
    scanf("%f %f", &r1.inf_esq.x, &r1.inf_esq.y);

    printf("Digite x e y do ponto superior direito do retangulo: ");
    scanf("%f %f", &r1.sup_dir.x, &r1.sup_dir.y);

    printf("Digite x e y do ponto para testar: ");
    scanf("%f %f", &p.x, &p.y);

    printf("\nArea do retangulo r1: %.2f\n", area(r1));
    printf("Perimetro do retangulo r1: %.2f\n", perimetro(r1));

    if (contemPonto(r1, p) == 1) {
        printf("O ponto (%.2f, %.2f) esta dentro do retangulo.\n", p.x, p.y);
    } else {
        printf("O ponto (%.2f, %.2f) esta fora do retangulo.\n", p.x, p.y);
    }

    r2 = r1;
    printf("\nCopiando r2 = r1:\n");
    printf("r2 -> inf_esq (%.2f, %.2f), sup_dir (%.2f, %.2f)\n",
           r2.inf_esq.x, r2.inf_esq.y, r2.sup_dir.x, r2.sup_dir.y);
    printf("Area de r2: %.2f\n", area(r2));

    return 0;
}
