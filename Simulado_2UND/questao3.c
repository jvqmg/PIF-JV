#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

float valorIngresso(int idade, int dia);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int idade, dia;

    printf("Digite a idade do cliente: ");
    scanf("%d", &idade);
    printf("Digite o dia da semana (1=Domingo ... 7=Sabado): ");
    scanf("%d", &dia);

    printf("Valor do ingresso: R$ %.2f\n", valorIngresso(idade, dia));

    system("PAUSE");
    return 0;
}

float valorIngresso(int idade, int dia) {
    float preco = 40.00;

    // Quarta-feira e dia 4
    if (dia == 4) {
        return preco / 2;
    }

    // Menos de 12 ou mais de 60 anos
    if (idade < 12 || idade > 60) {
        return preco / 2;
    }

    return preco;
}
