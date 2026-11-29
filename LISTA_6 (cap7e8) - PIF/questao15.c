#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

/* Sem usar string.h: implementacoes proprias */

int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char str[100];
    int pos;

    printf("Digite uma string: ");
    gets(str);

    printf("\nComprimento (meuStrlen): %d\n", meuStrlen(str));

    inverte(str);
    printf("String invertida: %s\n", str);

    printf("Posicao para remover (0 a %d): ", meuStrlen(str) - 1);
    scanf("%d", &pos);
    removeChar(str, pos);
    printf("Apos remover posicao %d: %s\n", pos, str);

    system("PAUSE");
    return 0;
}

int meuStrlen(char s[]) {
    int i = 0;
    while (s[i] != '\0') i++;
    return i;
}

void inverte(char s[]) {
    int inicio = 0, fim = meuStrlen(s) - 1;
    char aux;
    while (inicio < fim) {
        aux = s[inicio];
        s[inicio] = s[fim];
        s[fim] = aux;
        inicio++;
        fim--;
    }
}

void removeChar(char s[], int pos) {
    int i, len = meuStrlen(s);
    if (pos < 0 || pos >= len) return;
    for (i = pos; i < len - 1; i++) {
        s[i] = s[i + 1];
    }
    s[len - 1] = '\0';
}
