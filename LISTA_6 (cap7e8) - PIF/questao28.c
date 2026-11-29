#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <string.h>

#define MAX_LIVROS 10

typedef struct {
    char titulo[100];
    char autor[50];
    int ano;
    int disponivel; /* 1 = disponivel, 0 = emprestado */
} Livro;

void cadastrarLivro(Livro biblioteca[], int *total);
void listarLivros(Livro biblioteca[], int total);
void buscarPorTitulo(Livro biblioteca[], int total);
void emprestarLivro(Livro biblioteca[], int total);
void devolverLivro(Livro biblioteca[], int total);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Livro biblioteca[MAX_LIVROS];
    int total = 0, opcao;

    do {
        printf("\n--- Mini Biblioteca ---\n");
        printf("1. Cadastrar livro\n");
        printf("2. Listar todos\n");
        printf("3. Buscar por titulo\n");
        printf("4. Emprestar livro\n");
        printf("5. Devolver livro\n");
        printf("0. Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);
        scanf(" ");

        switch (opcao) {
            case 1: cadastrarLivro(biblioteca, &total); break;
            case 2: listarLivros(biblioteca, total);    break;
            case 3: buscarPorTitulo(biblioteca, total); break;
            case 4: emprestarLivro(biblioteca, total);  break;
            case 5: devolverLivro(biblioteca, total);   break;
            case 0: printf("Encerrando...\n"); break;
            default: printf("Opcao invalida!\n"); break;
        }
    } while (opcao != 0);

    system("PAUSE");
    return 0;
}

void cadastrarLivro(Livro biblioteca[], int *total) {
    if (*total >= MAX_LIVROS) {
        printf("Biblioteca cheia! Nao e possivel cadastrar mais livros.\n");
        return;
    }
    printf("Titulo: ");
    gets(biblioteca[*total].titulo);
    printf("Autor: ");
    gets(biblioteca[*total].autor);
    printf("Ano: ");
    scanf("%d", &biblioteca[*total].ano);
    scanf(" ");
    biblioteca[*total].disponivel = 1;
    (*total)++;
    printf("Livro cadastrado com sucesso!\n");
}

void listarLivros(Livro biblioteca[], int total) {
    int i;
    if (total == 0) {
        printf("Nenhum livro cadastrado.\n");
        return;
    }
    printf("\n--- Lista de Livros ---\n");
    for (i = 0; i < total; i++) {
        printf("%d. \"%s\" - %s (%d) [%s]\n",
               i + 1,
               biblioteca[i].titulo,
               biblioteca[i].autor,
               biblioteca[i].ano,
               biblioteca[i].disponivel ? "Disponivel" : "Emprestado");
    }
}

void buscarPorTitulo(Livro biblioteca[], int total) {
    char busca[100];
    int i, encontrado = 0;
    printf("Titulo para buscar: ");
    gets(busca);
    for (i = 0; i < total; i++) {
        if (strcmp(biblioteca[i].titulo, busca) == 0) {
            printf("Encontrado: \"%s\" - %s (%d) [%s]\n",
                   biblioteca[i].titulo,
                   biblioteca[i].autor,
                   biblioteca[i].ano,
                   biblioteca[i].disponivel ? "Disponivel" : "Emprestado");
            encontrado = 1;
        }
    }
    if (!encontrado) printf("Livro nao encontrado.\n");
}

void emprestarLivro(Livro biblioteca[], int total) {
    char busca[100];
    int i, encontrado = 0;
    printf("Titulo do livro para emprestar: ");
    gets(busca);
    for (i = 0; i < total; i++) {
        if (strcmp(biblioteca[i].titulo, busca) == 0) {
            if (biblioteca[i].disponivel) {
                biblioteca[i].disponivel = 0;
                printf("Livro emprestado com sucesso!\n");
            } else {
                printf("Este livro ja esta emprestado.\n");
            }
            encontrado = 1;
            break;
        }
    }
    if (!encontrado) printf("Livro nao encontrado.\n");
}

void devolverLivro(Livro biblioteca[], int total) {
    char busca[100];
    int i, encontrado = 0;
    printf("Titulo do livro para devolver: ");
    gets(busca);
    for (i = 0; i < total; i++) {
        if (strcmp(biblioteca[i].titulo, busca) == 0) {
            if (!biblioteca[i].disponivel) {
                biblioteca[i].disponivel = 1;
                printf("Livro devolvido com sucesso!\n");
            } else {
                printf("Este livro ja estava disponivel.\n");
            }
            encontrado = 1;
            break;
        }
    }
    if (!encontrado) printf("Livro nao encontrado.\n");
}
