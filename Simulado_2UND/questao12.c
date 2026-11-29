#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

#define TAM 10

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    float temp[TAM];
    float soma = 0, media, maior;
    int i, posMaior, diasAcima = 0;

    for (i = 0; i < TAM; i++) {
        printf("Digite a temperatura maxima do dia %d: ", i + 1);
        scanf("%f", &temp[i]);
        soma = soma + temp[i];
    }

    media = soma / TAM;
    maior = temp[0];
    posMaior = 0;

    for (i = 1; i < TAM; i++) {
        if (temp[i] > maior) {
            maior = temp[i];
            posMaior = i;
        }
    }

    for (i = 0; i < TAM; i++) {
        if (temp[i] > media) {
            diasAcima++;
        }
    }

    printf("\nTemperatura media: %.2f\n", media);
    printf("Maior temperatura: %.2f (dia %d)\n", maior, posMaior + 1);
    printf("Dias acima da media: %d\n", diasAcima);

    system("PAUSE");
    return 0;
}
