#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <time.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int mat[4][4], i, j;
    int somaPrincipal = 0, somaSecundaria = 0, somaAcima = 0;

    srand(time(NULL));

    for (i = 0; i < 4; i++)
        for (j = 0; j < 4; j++)
            mat[i][j] = rand() % 20 + 1;

    printf("Matriz 4x4:\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) printf("%4d", mat[i][j]);
        printf("\n");
    }

    for (i = 0; i < 4; i++) {
        somaPrincipal  += mat[i][i];
        somaSecundaria += mat[i][3 - i];
    }

    /* Elementos acima da diagonal principal: onde j > i */
    for (i = 0; i < 4; i++)
        for (j = i + 1; j < 4; j++)
            somaAcima += mat[i][j];

    printf("\nSoma da diagonal principal:  %d\n", somaPrincipal);
    printf("Soma da diagonal secundaria: %d\n", somaSecundaria);
    printf("Soma acima da diagonal principal: %d\n", somaAcima);

    system("PAUSE");
    return 0;
}
