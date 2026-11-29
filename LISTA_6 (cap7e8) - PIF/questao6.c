#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int a[3][3], b[3][3], c[3][3], i, j;

    printf("Matriz A (3x3):\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++) {
            printf("A[%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }

    printf("Matriz B (3x3):\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++) {
            printf("B[%d][%d]: ", i, j);
            scanf("%d", &b[i][j]);
        }

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            c[i][j] = a[i][j] + b[i][j];

    printf("\nMatriz A:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) printf("%4d", a[i][j]);
        printf("\n");
    }

    printf("\nMatriz B:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) printf("%4d", b[i][j]);
        printf("\n");
    }

    printf("\nMatriz C = A + B:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) printf("%4d", c[i][j]);
        printf("\n");
    }

    system("PAUSE");
    return 0;
}
