#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <string.h>

int ehPalindromo(char s[]);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char palavra[100];

    printf("Digite uma palavra: ");
    gets(palavra);

    if (ehPalindromo(palavra))
        printf("\"%s\" e um palindromo!\n", palavra);
    else
        printf("\"%s\" nao e um palindromo.\n", palavra);

    system("PAUSE");
    return 0;
}

int ehPalindromo(char s[]) {
    int inicio = 0, fim = strlen(s) - 1;
    while (inicio < fim) {
        if (s[inicio] != s[fim]) return 0;
        inicio++;
        fim--;
    }
    return 1;
}
