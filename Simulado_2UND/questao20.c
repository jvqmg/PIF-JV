#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Horario ini, fim;
    int total;

    printf("Horario de inicio:\n");
    printf("Hora: ");
    scanf("%d", &ini.hora);
    printf("Minuto: ");
    scanf("%d", &ini.minuto);

    printf("Horario de fim:\n");
    printf("Hora: ");
    scanf("%d", &fim.hora);
    printf("Minuto: ");
    scanf("%d", &fim.minuto);

    total = duracao(ini, fim);

    printf("\nDuracao: %d minutos\n", total);
    printf("Duracao: %dh%02dmin\n", total / 60, total % 60);

    system("PAUSE");
    return 0;
}

int duracao(Horario ini, Horario fim) {
    int minutosIni = ini.hora * 60 + ini.minuto;
    int minutosFim = fim.hora * 60 + fim.minuto;
    return minutosFim - minutosIni;
}
