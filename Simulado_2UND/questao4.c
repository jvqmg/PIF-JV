#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

void analisaEmprestimo(int idade, float renda, float valor);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int idade;
    float renda, valor;

    printf("Digite a idade: ");
    scanf("%d", &idade);
    printf("Digite a renda mensal: R$ ");
    scanf("%f", &renda);
    printf("Digite o valor solicitado: R$ ");
    scanf("%f", &valor);

    analisaEmprestimo(idade, renda, valor);

    system("PAUSE");
    return 0;
}

void analisaEmprestimo(int idade, float renda, float valor) {
    if (idade >= 18 && idade <= 70 && renda >= 2000.00) {
        if (valor <= renda * 10) {
            printf("Emprestimo aprovado!\n");
        } else {
            printf("Valor acima do limite permitido.\n");
        }
    } else {
        printf("Emprestimo negado.\n");
    }
}
