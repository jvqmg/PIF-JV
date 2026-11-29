#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int dia, mes, i, diasPassados = 0;

    printf("Dia: ");
    scanf("%d", &dia);
    printf("Mes (1-12): ");
    scanf("%d", &mes);

    for (i = 0; i < mes - 1; i++) {
        diasPassados += dmes[i];
    }
    diasPassados += dia;

    printf("\nDias passados desde 1 de janeiro: %d\n", diasPassados);
    printf("Dias que faltam para o fim do ano: %d\n", 365 - diasPassados);

    system("PAUSE");
    return 0;
}
