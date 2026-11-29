#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct { float x, y; } Ponto;
typedef struct { Ponto inf_esq; Ponto sup_dir; } Retangulo;

float area(Retangulo r);
float perimetro(Retangulo r);
int contemPonto(Retangulo r, Ponto p);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Retangulo r1, r2;
    Ponto p;

    printf("Retangulo - canto inferior esquerdo:\n");
    printf("x: "); scanf("%f", &r1.inf_esq.x);
    printf("y: "); scanf("%f", &r1.inf_esq.y);
    printf("Retangulo - canto superior direito:\n");
    printf("x: "); scanf("%f", &r1.sup_dir.x);
    printf("y: "); scanf("%f", &r1.sup_dir.y);

    printf("Ponto:\n");
    printf("x: "); scanf("%f", &p.x);
    printf("y: "); scanf("%f", &p.y);

    printf("\nArea: %.2f\n", area(r1));
    printf("Perimetro: %.2f\n", perimetro(r1));

    if (contemPonto(r1, p))
        printf("O ponto esta dentro do retangulo.\n");
    else
        printf("O ponto esta fora do retangulo.\n");

    /* Demonstracao: copiar retangulo com uma unica atribuicao (struct assignment) */
    r2 = r1;
    printf("\nRetangulo copiado com r2 = r1:\n");
    printf("Inf. esq.: (%.2f, %.2f)\n", r2.inf_esq.x, r2.inf_esq.y);
    printf("Sup. dir.: (%.2f, %.2f)\n", r2.sup_dir.x, r2.sup_dir.y);

    system("PAUSE");
    return 0;
}

float area(Retangulo r) {
    float base   = r.sup_dir.x - r.inf_esq.x;
    float altura = r.sup_dir.y - r.inf_esq.y;
    return base * altura;
}

float perimetro(Retangulo r) {
    float base   = r.sup_dir.x - r.inf_esq.x;
    float altura = r.sup_dir.y - r.inf_esq.y;
    return 2 * (base + altura);
}

int contemPonto(Retangulo r, Ponto p) {
    return (p.x >= r.inf_esq.x && p.x <= r.sup_dir.x &&
            p.y >= r.inf_esq.y && p.y <= r.sup_dir.y);
}
