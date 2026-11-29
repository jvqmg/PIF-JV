#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct {
    char nome[50];
    int matricula;
    float nota1;
    float nota2;
} Aluno;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Aluno a;
    float media;

    printf("Nome: ");
    gets(a.nome);
    printf("Matricula: ");
    scanf("%d", &a.matricula);
    printf("Nota 1: ");
    scanf("%f", &a.nota1);
    printf("Nota 2: ");
    scanf("%f", &a.nota2);

    media = (a.nota1 + a.nota2) / 2.0;

    printf("\nAluno: %s\n", a.nome);
    printf("Matricula: %d\n", a.matricula);
    printf("Media: %.2f\n", media);

    if (media >= 7.0)
        printf("Situacao: Aprovado\n");
    else if (media >= 4.0)
        printf("Situacao: Final\n");
    else
        printf("Situacao: Reprovado\n");

    system("PAUSE");
    return 0;
}
