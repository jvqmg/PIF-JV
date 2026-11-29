#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int orig[3][4], transp[4][3], i, j;

    printf("Digite os elementos da matriz original (3x4):\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 4; j++) {
            printf("[%d][%d]: ", i, j);
            scanf("%d", &orig[i][j]);
        }

    for (i = 0; i < 3; i++)
        for (j = 0; j < 4; j++)
            transp[j][i] = orig[i][j];

    printf("\nMatriz original (3x4):\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) printf("%4d", orig[i][j]);
        printf("\n");
    }

    printf("\nMatriz transposta (4x3):\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) printf("%4d", transp[i][j]);
        printf("\n");
    }

    system("PAUSE");
    return 0;
}
