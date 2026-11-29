#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct {
    int hora;
    int minuto;
} Hora;

typedef struct {
    char placa[10];
    Hora entrada;
    Hora saida;
} Veiculo;

int calculaMinutos(Hora entrada, Hora saida);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Veiculo v;
    int totalMinutos, horas;
    float valor;

    printf("Placa do veiculo: ");
    gets(v.placa);

    printf("Horario de entrada:\n");
    printf("Hora: ");   scanf("%d", &v.entrada.hora);
    printf("Minuto: "); scanf("%d", &v.entrada.minuto);

    printf("Horario de saida:\n");
    printf("Hora: ");   scanf("%d", &v.saida.hora);
    printf("Minuto: "); scanf("%d", &v.saida.minuto);

    totalMinutos = calculaMinutos(v.entrada, v.saida);

    /* Cada fracao de hora e cobrada como hora cheia */
    horas = (totalMinutos + 59) / 60;
    valor = horas * 5.0;

    printf("\nVeiculo: %s\n", v.placa);
    printf("Tempo de permanencia: %dh%02dmin\n", totalMinutos / 60, totalMinutos % 60);
    printf("Horas cobradas: %d\n", horas);
    printf("Valor a pagar: R$ %.2f\n", valor);

    system("PAUSE");
    return 0;
}

int calculaMinutos(Hora entrada, Hora saida) {
    int minEntrada = entrada.hora * 60 + entrada.minuto;
    int minSaida   = saida.hora   * 60 + saida.minuto;
    return minSaida - minEntrada;
}
