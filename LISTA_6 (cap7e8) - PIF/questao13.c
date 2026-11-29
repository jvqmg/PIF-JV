#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <string.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char frase[200];
    int i, len, vogais = 0, consoantes = 0, espacos = 0;
    char c;

    printf("Digite uma frase: ");
    gets(frase);

    len = strlen(frase);

    for (i = 0; i < len; i++) {
        c = frase[i];
        if (c == ' ') {
            espacos++;
        } else if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
                c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
                vogais++;
            } else {
                consoantes++;
            }
        }
    }

    printf("\nVogais: %d\n", vogais);
    printf("Consoantes: %d\n", consoantes);
    printf("Espacos: %d\n", espacos);

    system("PAUSE");
    return 0;
}
