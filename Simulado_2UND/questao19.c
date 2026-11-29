#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef enum { VISITANTE = 1, USUARIO, ADMIN } Nivel;

typedef struct {
    char nome[50];
    Nivel nivel;
} Usuario;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Usuario u;
    int nivelDigitado;

    printf("Nome do usuario: ");
    scanf(" ");
    gets(u.nome);

    printf("Nivel (1=Visitante, 2=Usuario, 3=Admin): ");
    scanf("%d", &nivelDigitado);
    u.nivel = (Nivel) nivelDigitado;

    printf("\nUsuario: %s\n", u.nome);

    switch (u.nivel) {
        case VISITANTE:
            printf("Permissoes: apenas leitura\n");
            break;
        case USUARIO:
            printf("Permissoes: leitura e escrita\n");
            break;
        case ADMIN:
            printf("Permissoes: leitura, escrita e gerenciamento de usuarios\n");
            break;
        default:
            printf("Nivel invalido!\n");
            break;
    }

    system("PAUSE");
    return 0;
}
