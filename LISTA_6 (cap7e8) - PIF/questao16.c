#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <string.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char senhaCorreta[] = "c@esar2026";
    char tentativa[50];
    int tentativas = 0;

    while (tentativas < 3) {
        printf("Digite a senha: ");
        gets(tentativa);

        if (strlen(tentativa) < 6) {
            printf("Senha muito curta (menos de 6 caracteres). Tente novamente.\n");
            continue; /* nao conta como tentativa */
        }

        if (strcmp(tentativa, senhaCorreta) == 0) {
            printf("Acesso liberado!\n");
            system("PAUSE");
            return 0;
        }

        tentativas++;
        printf("Senha incorreta.\n");
        if (tentativas < 3)
            printf("Tentativas restantes: %d\n", 3 - tentativas);
    }

    printf("Acesso bloqueado.\n");

    system("PAUSE");
    return 0;
}
