#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

void imprimeTabuleiro(char tab[3][3]);
int verificaVencedor(char tab[3][3], char jogador);
int tabuleiroCheio(char tab[3][3]);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char tab[3][3] = {{' ', ' ', ' '}, {' ', ' ', ' '}, {' ', ' ', ' '}};
    char jogadores[2] = {'X', 'O'};
    int turno = 0, linha, coluna;

    while (1) {
        char jogador = jogadores[turno % 2];
        imprimeTabuleiro(tab);
        printf("Vez do jogador %c\n", jogador);

        do {
            printf("Linha (0-2): ");
            scanf("%d", &linha);
            printf("Coluna (0-2): ");
            scanf("%d", &coluna);

            if (linha < 0 || linha > 2 || coluna < 0 || coluna > 2)
                printf("Posicao fora do tabuleiro! Tente de novo.\n");
            else if (tab[linha][coluna] != ' ')
                printf("Posicao ja ocupada! Tente de novo.\n");
            else
                break;
        } while (1);

        tab[linha][coluna] = jogador;
        turno++;

        if (verificaVencedor(tab, jogador)) {
            imprimeTabuleiro(tab);
            printf("Jogador %c venceu! Parabens!\n", jogador);
            break;
        }

        if (tabuleiroCheio(tab)) {
            imprimeTabuleiro(tab);
            printf("Empate! Nenhum jogador venceu.\n");
            break;
        }
    }

    system("PAUSE");
    return 0;
}

void imprimeTabuleiro(char tab[3][3]) {
    int i, j;
    printf("\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf(" %c ", tab[i][j]);
            if (j < 2) printf("|");
        }
        printf("\n");
        if (i < 2) printf("---+---+---\n");
    }
    printf("\n");
}

int verificaVencedor(char tab[3][3], char jogador) {
    int i;
    /* Verifica linhas e colunas */
    for (i = 0; i < 3; i++) {
        if (tab[i][0] == jogador && tab[i][1] == jogador && tab[i][2] == jogador) return 1;
        if (tab[0][i] == jogador && tab[1][i] == jogador && tab[2][i] == jogador) return 1;
    }
    /* Verifica diagonais */
    if (tab[0][0] == jogador && tab[1][1] == jogador && tab[2][2] == jogador) return 1;
    if (tab[0][2] == jogador && tab[1][1] == jogador && tab[2][0] == jogador) return 1;
    return 0;
}

int tabuleiroCheio(char tab[3][3]) {
    int i, j;
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            if (tab[i][j] == ' ') return 0;
    return 1;
}
