#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <string.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char nomes[5][30];
    int i, maiorIdx = 0, menorIdx = 0, conta = 0;

    for (i = 0; i < 5; i++) {
        printf("Nome %d: ", i + 1);
        gets(nomes[i]);
    }

    for (i = 1; i < 5; i++) {
        if (strlen(nomes[i]) > strlen(nomes[maiorIdx])) maiorIdx = i;
        if (strlen(nomes[i]) < strlen(nomes[menorIdx])) menorIdx = i;
    }

    for (i = 0; i < 5; i++) {
        if (nomes[i][0] == nomes[0][0]) conta++;
    }

    printf("\nNome mais longo: %s\n", nomes[maiorIdx]);
    printf("Nome mais curto: %s\n", nomes[menorIdx]);
    printf("Nomes com a mesma letra inicial de \"%s\": %d\n", nomes[0], conta);

    system("PAUSE");
    return 0;
}
