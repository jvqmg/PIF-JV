#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef enum { INTEIRO, REAL, CARACTERE } TipoDado;

/* A union ocupa o espaco do maior membro.
   Aqui: int = 4 bytes, float = 4 bytes, char = 1 byte.
   Portanto sizeof(Valor) = 4 bytes. */
typedef union { int i; float f; char c; } Valor;

typedef struct {
    TipoDado tipo;
    Valor valor;
} Registro;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Registro registros[3];
    int i, opcao;

    for (i = 0; i < 3; i++) {
        printf("--- Registro %d ---\n", i + 1);
        printf("Tipo (0=Inteiro, 1=Real, 2=Caractere): ");
        scanf("%d", &opcao);
        registros[i].tipo = (TipoDado)opcao;

        switch (registros[i].tipo) {
            case INTEIRO:
                printf("Valor inteiro: ");
                scanf("%d", &registros[i].valor.i);
                break;
            case REAL:
                printf("Valor real: ");
                scanf("%f", &registros[i].valor.f);
                break;
            case CARACTERE:
                printf("Caractere: ");
                scanf(" %c", &registros[i].valor.c);
                break;
            default:
                printf("Tipo invalido.\n");
                break;
        }
    }

    printf("\n--- Registros lidos ---\n");
    for (i = 0; i < 3; i++) {
        printf("Registro %d: ", i + 1);
        switch (registros[i].tipo) {
            case INTEIRO:    printf("Inteiro    = %d\n",   registros[i].valor.i); break;
            case REAL:       printf("Real       = %.2f\n", registros[i].valor.f); break;
            case CARACTERE:  printf("Caractere  = %c\n",   registros[i].valor.c); break;
        }
    }

    printf("\nsizeof(Valor) = %d bytes\n", (int)sizeof(Valor));

    system("PAUSE");
    return 0;
}
