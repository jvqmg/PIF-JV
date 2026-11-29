#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct {
    int horas;
    int minutos;
    int segundos;
} Tempo;

Tempo somaTempo(Tempo a, Tempo b);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Tempo t1, t2, resultado;

    printf("Tempo 1:\n");
    printf("Horas: ");   scanf("%d", &t1.horas);
    printf("Minutos: "); scanf("%d", &t1.minutos);
    printf("Segundos: ");scanf("%d", &t1.segundos);

    printf("Tempo 2:\n");
    printf("Horas: ");   scanf("%d", &t2.horas);
    printf("Minutos: "); scanf("%d", &t2.minutos);
    printf("Segundos: ");scanf("%d", &t2.segundos);

    resultado = somaTempo(t1, t2);

    printf("\nResultado: %02d:%02d:%02d\n",
           resultado.horas, resultado.minutos, resultado.segundos);

    system("PAUSE");
    return 0;
}

Tempo somaTempo(Tempo a, Tempo b) {
    Tempo res;
    res.segundos = a.segundos + b.segundos;
    res.minutos  = a.minutos  + b.minutos  + res.segundos / 60;
    res.segundos = res.segundos % 60;
    res.horas    = a.horas    + b.horas    + res.minutos  / 60;
    res.minutos  = res.minutos % 60;
    return res;
}
