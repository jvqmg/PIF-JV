#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int somaVetor(int v[], int n);
int maiorValor(int v[], int n);
int buscaValor(int v[], int n, int x);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int v[8], i, x, pos;

    for (i = 0; i < 8; i++) {
        printf("v[%d]: ", i);
        scanf("%d", &v[i]);
    }

    printf("\nSoma dos elementos: %d\n", somaVetor(v, 8));
    printf("Maior valor: %d\n", maiorValor(v, 8));

    printf("\nDigite um valor para buscar: ");
    scanf("%d", &x);
    pos = buscaValor(v, 8, x);

    if (pos != -1)
        printf("%d encontrado na posicao %d.\n", x, pos);
    else
        printf("%d nao encontrado no vetor.\n", x);

    system("PAUSE");
    return 0;
}

int somaVetor(int v[], int n) {
    int i, soma = 0;
    for (i = 0; i < n; i++) soma += v[i];
    return soma;
}

int maiorValor(int v[], int n) {
    int i, maior = v[0];
    for (i = 1; i < n; i++)
        if (v[i] > maior) maior = v[i];
    return maior;
}

int buscaValor(int v[], int n, int x) {
    int i;
    for (i = 0; i < n; i++)
        if (v[i] == x) return i;
    return -1;
}
