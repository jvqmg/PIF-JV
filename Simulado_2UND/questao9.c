#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

float calculaIMC(float peso, float altura);
void classificaIMC(float imc);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    float peso, altura, imc;

    printf("Digite o peso (kg): ");
    scanf("%f", &peso);
    printf("Digite a altura (m): ");
    scanf("%f", &altura);

    imc = calculaIMC(peso, altura);
    printf("IMC: %.2f\n", imc);
    classificaIMC(imc);

    system("PAUSE");
    return 0;
}

float calculaIMC(float peso, float altura) {
    return peso / (altura * altura);
}

void classificaIMC(float imc) {
    if (imc < 18.5) {
        printf("Classificacao: Abaixo do peso\n");
    } else if (imc <= 24.9) {
        printf("Classificacao: Peso normal\n");
    } else if (imc <= 29.9) {
        printf("Classificacao: Sobrepeso\n");
    } else {
        printf("Classificacao: Obesidade\n");
    }
}
