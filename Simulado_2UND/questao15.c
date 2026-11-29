#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <string.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char convidados[5][30];
    char busca[30];
    int i, encontrado = 0;

    for (i = 0; i < 5; i++) {
        printf("Digite o nome do convidado %d: ", i + 1);
        scanf(" ");
        gets(convidados[i]);
    }

    printf("\nDigite o nome para buscar: ");
    scanf(" ");
    gets(busca);

    for (i = 0; i < 5; i++) {
        if (strcmp(convidados[i], busca) == 0) {
            printf("%s esta na lista, posicao %d.\n", busca, i + 1);
            encontrado = 1;
            break;
        }
    }

    if (!encontrado) {
        printf("%s nao esta na lista.\n", busca);
    }

    system("PAUSE");
    return 0;
}
