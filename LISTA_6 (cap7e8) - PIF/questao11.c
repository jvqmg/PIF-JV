#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int ocup[3][2][4];
    int bloco, andar, apto, totalBloco, totalGeral = 0;

    for (bloco = 0; bloco < 3; bloco++) {
        printf("--- Bloco %d ---\n", bloco + 1);
        for (andar = 0; andar < 2; andar++) {
            for (apto = 0; apto < 4; apto++) {
                printf("Andar %d, Apto %d - Moradores: ", andar + 1, apto + 1);
                scanf("%d", &ocup[bloco][andar][apto]);
            }
        }
    }

    printf("\nResumo do condominio:\n");
    for (bloco = 0; bloco < 3; bloco++) {
        totalBloco = 0;
        for (andar = 0; andar < 2; andar++)
            for (apto = 0; apto < 4; apto++)
                totalBloco += ocup[bloco][andar][apto];
        printf("Bloco %d: %d moradores\n", bloco + 1, totalBloco);
        totalGeral += totalBloco;
    }

    printf("Total geral do condominio: %d moradores\n", totalGeral);

    system("PAUSE");
    return 0;
}
