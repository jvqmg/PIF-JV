#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int vendas[4][3];
    int i, j;
    int totalLoja, totalProduto[3];
    int maiorProduto, posMaior;

    for (i = 0; i < 3; i++) {
        totalProduto[i] = 0;
    }

    for (i = 0; i < 4; i++) {
        printf("--- Loja %d ---\n", i + 1);
        for (j = 0; j < 3; j++) {
            printf("Produto %d: ", j + 1);
            scanf("%d", &vendas[i][j]);
        }
    }

    printf("\n");

    for (i = 0; i < 4; i++) {
        totalLoja = 0;
        for (j = 0; j < 3; j++) {
            totalLoja = totalLoja + vendas[i][j];
            totalProduto[j] = totalProduto[j] + vendas[i][j];
        }
        printf("Total vendido pela loja %d: %d unidades\n", i + 1, totalLoja);
    }

    maiorProduto = totalProduto[0];
    posMaior = 0;
    for (j = 1; j < 3; j++) {
        if (totalProduto[j] > maiorProduto) {
            maiorProduto = totalProduto[j];
            posMaior = j;
        }
    }

    printf("\nProduto que mais vendeu na rede: Produto %d (%d unidades)\n", posMaior + 1, maiorProduto);

    system("PAUSE");
    return 0;
}
