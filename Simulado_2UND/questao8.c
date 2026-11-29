#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int somaDigitos(int n);
long potencia(int base, int exp);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int n, base, exp;

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &n);
    printf("Soma dos digitos de %d: %d\n", n, somaDigitos(n));

    printf("\nDigite a base: ");
    scanf("%d", &base);
    printf("Digite o expoente (nao negativo): ");
    scanf("%d", &exp);
    printf("%d elevado a %d = %ld\n", base, exp, potencia(base, exp));

    system("PAUSE");
    return 0;
}

int somaDigitos(int n) {
    // Caso base: numero de um so digito
    if (n < 10) {
        return n;
    }
    // Passo recursivo: soma o ultimo digito com o resto
    return (n % 10) + somaDigitos(n / 10);
}

long potencia(int base, int exp) {
    // Caso base: qualquer numero elevado a 0 e 1
    if (exp == 0) {
        return 1;
    }
    // Passo recursivo: base * base^(exp-1)
    return base * potencia(base, exp - 1);
}
