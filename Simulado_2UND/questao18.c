#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct {
    char nome[50];
    int codigo;
    float salario;
} Funcionario;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Funcionario func[4];
    int i, posMaior;
    float soma = 0, media, maior;

    for (i = 0; i < 4; i++) {
        printf("--- Funcionario %d ---\n", i + 1);
        printf("Nome: ");
        scanf(" ");
        gets(func[i].nome);
        printf("Codigo: ");
        scanf("%d", &func[i].codigo);
        printf("Salario: R$ ");
        scanf("%f", &func[i].salario);
        soma = soma + func[i].salario;
    }

    media = soma / 4;
    maior = func[0].salario;
    posMaior = 0;

    for (i = 1; i < 4; i++) {
        if (func[i].salario > maior) {
            maior = func[i].salario;
            posMaior = i;
        }
    }

    printf("\nFuncionario com maior salario: %s (R$ %.2f)\n", func[posMaior].nome, func[posMaior].salario);
    printf("Media salarial: R$ %.2f\n", media);

    printf("\nFuncionarios abaixo da media (com reajuste de 10%%):\n");
    for (i = 0; i < 4; i++) {
        if (func[i].salario < media) {
            printf("%s: R$ %.2f -> R$ %.2f\n", func[i].nome, func[i].salario, func[i].salario * 1.10);
        }
    }

    system("PAUSE");
    return 0;
}
