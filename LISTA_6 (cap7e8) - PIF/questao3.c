#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <time.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int lancamentos[30], freq[6] = {0}, i;

    srand(time(NULL));

    for (i = 0; i < 30; i++) {
        lancamentos[i] = rand() % 6 + 1;
        freq[lancamentos[i] - 1]++;
    }

    printf("Resultado dos 30 lancamentos:\n");
    for (i = 0; i < 6; i++) {
        printf("Face %d: %d vezes\n", i + 1, freq[i]);
    }

    system("PAUSE");
    return 0;
}
