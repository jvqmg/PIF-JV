#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <string.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char nomes[3][50], aux[50];
    int i, j;

    for (i = 0; i < 3; i++) {
        printf("Nome %d: ", i + 1);
        gets(nomes[i]);
    }

    /* Bubble sort usando strcmp e strcpy */
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2 - i; j++) {
            if (strcmp(nomes[j], nomes[j + 1]) > 0) {
                strcpy(aux, nomes[j]);
                strcpy(nomes[j], nomes[j + 1]);
                strcpy(nomes[j + 1], aux);
            }
        }
    }

    printf("\nOrdem alfabetica:\n");
    for (i = 0; i < 3; i++) puts(nomes[i]);

    system("PAUSE");
    return 0;
}
