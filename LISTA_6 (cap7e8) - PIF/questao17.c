#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <string.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char nome[50], sobrenome[50], completo[110];

    printf("Primeiro nome: ");
    gets(nome);
    printf("Sobrenome: ");
    gets(sobrenome);

    /* Monta no formato "Sobrenome, Nome" */
    strcpy(completo, sobrenome);
    strcat(completo, ", ");
    strcat(completo, nome);

    printf("\nNome completo: ");
    puts(completo);
    printf("Quantidade de caracteres: %d\n", (int)strlen(completo));

    system("PAUSE");
    return 0;
}
