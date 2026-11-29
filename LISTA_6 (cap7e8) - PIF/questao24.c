#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct {
    char nome[50];
    float peso;
    int calorias;
} Dieta;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Dieta alimentos[5];
    int i, totalCalorias = 0, maisCaloricoIdx = 0;

    for (i = 0; i < 5; i++) {
        printf("--- Alimento %d ---\n", i + 1);
        printf("Nome: ");
        scanf(" ");
        gets(alimentos[i].nome);
        printf("Peso da porcao (g): ");
        scanf("%f", &alimentos[i].peso);
        printf("Calorias: ");
        scanf("%d", &alimentos[i].calorias);
        totalCalorias += alimentos[i].calorias;
    }

    for (i = 1; i < 5; i++) {
        if (alimentos[i].calorias > alimentos[maisCaloricoIdx].calorias)
            maisCaloricoIdx = i;
    }

    printf("\n--- Lista de alimentos ---\n");
    for (i = 0; i < 5; i++) {
        printf("%-20s %.0fg   %d kcal\n",
               alimentos[i].nome, alimentos[i].peso, alimentos[i].calorias);
    }

    printf("\nTotal de calorias da refeicao: %d kcal\n", totalCalorias);
    printf("Alimento mais calorico: %s (%d kcal)\n",
           alimentos[maisCaloricoIdx].nome, alimentos[maisCaloricoIdx].calorias);

    system("PAUSE");
    return 0;
}
