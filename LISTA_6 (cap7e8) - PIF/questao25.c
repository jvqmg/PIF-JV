#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef enum { Jan = 1, Fev, Mar, Abr, Mai, Jun, Jul, Ago, Set, Out, Nov, Dez } Mes;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int numero, i;
    Mes mes;

    printf("Digite o numero do mes (1-12): ");
    scanf("%d", &numero);
    mes = (Mes)numero;

    printf("Mes: ");
    switch (mes) {
        case Jan: printf("Janeiro\n");   break;
        case Fev: printf("Fevereiro\n"); break;
        case Mar: printf("Marco\n");     break;
        case Abr: printf("Abril\n");     break;
        case Mai: printf("Maio\n");      break;
        case Jun: printf("Junho\n");     break;
        case Jul: printf("Julho\n");     break;
        case Ago: printf("Agosto\n");    break;
        case Set: printf("Setembro\n");  break;
        case Out: printf("Outubro\n");   break;
        case Nov: printf("Novembro\n");  break;
        case Dez: printf("Dezembro\n");  break;
        default:  printf("Mes invalido!\n"); break;
    }

    printf("\nDias de cada mes:\n");
    for (i = 1; i <= 12; i++) {
        printf("Mes %2d: %d dias\n", i, dmes[i - 1]);
    }

    system("PAUSE");
    return 0;
}
