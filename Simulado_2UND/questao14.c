#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <string.h>

void cifraCesar(char msg[], int k);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char msg[200];
    int k;

    printf("Digite a mensagem em letras maiusculas: ");
    gets(msg);

    printf("Digite o valor de k: ");
    scanf("%d", &k);

    cifraCesar(msg, k);

    printf("Mensagem criptografada: ");
    puts(msg);

    system("PAUSE");
    return 0;
}

void cifraCesar(char msg[], int k) {
    int i;
    for (i = 0; msg[i] != '\0'; i++) {
        if (msg[i] >= 'A' && msg[i] <= 'Z') {
            msg[i] = ((msg[i] - 'A' + k) % 26) + 'A';
        }
    }
}
