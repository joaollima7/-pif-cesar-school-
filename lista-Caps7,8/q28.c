#include <stdio.h>
#include <string.h>

#define MAX_LIVROS 10

typedef struct {
    char titulo[60];
    char autor[50];
    int ano;
    int disponivel;
} Livro;

int encontrarLivro(Livro livros[], int qtd, char titulo[]) {
    int i;
    for (i = 0; i < qtd; i++) {
        if (strcmp(livros[i].titulo, titulo) == 0) {
            return i;
        }
    }
    return -1;
}

int cadastrarLivro(Livro livros[], int qtd) {
    if (qtd >= MAX_LIVROS) {
        printf("Biblioteca cheia! Limite de %d livros atingido.\n", MAX_LIVROS);
        return qtd;
    }

    printf("Titulo: ");
    scanf(" %59[^\n]", livros[qtd].titulo);

    printf("Autor: ");
    scanf(" %49[^\n]", livros[qtd].autor);

    printf("Ano: ");
    scanf("%d", &livros[qtd].ano);

    livros[qtd].disponivel = 1;
    printf("Livro cadastrado com sucesso!\n");

    return qtd + 1;
}

void listarLivros(Livro livros[], int qtd) {
    int i;
    if (qtd == 0) {
        printf("Nenhum livro cadastrado.\n");
        return;
    }

    printf("\n--- Lista de Livros ---\n");
    for (i = 0; i < qtd; i++) {
        printf("%d. %s | %s (%d) | %s\n",
               i + 1,
               livros[i].titulo,
               livros[i].autor,
               livros[i].ano,
               livros[i].disponivel == 1 ? "Disponivel" : "Indisponivel");
    }
}

void buscarPorTitulo(Livro livros[], int qtd) {
    char titulo[60];
    int pos;

    if (qtd == 0) {
        printf("Nenhum livro cadastrado.\n");
        return;
    }

    printf("Digite o titulo para buscar: ");
    scanf(" %59[^\n]", titulo);

    pos = encontrarLivro(livros, qtd, titulo);
    if (pos == -1) {
        printf("Livro nao encontrado.\n");
    } else {
        printf("Encontrado: %s | %s (%d) | %s\n",
               livros[pos].titulo,
               livros[pos].autor,
               livros[pos].ano,
               livros[pos].disponivel == 1 ? "Disponivel" : "Indisponivel");
    }
}

void alterarDisponibilidade(Livro livros[], int qtd, int novoStatus) {
    char titulo[60];
    int pos;

    if (qtd == 0) {
        printf("Nenhum livro cadastrado.\n");
        return;
    }

    printf("Digite o titulo do livro: ");
    scanf(" %59[^\n]", titulo);

    pos = encontrarLivro(livros, qtd, titulo);
    if (pos == -1) {
        printf("Livro nao encontrado.\n");
        return;
    }

    if (livros[pos].disponivel == novoStatus) {
        if (novoStatus == 0) {
            printf("Esse livro ja esta indisponivel.\n");
        } else {
            printf("Esse livro ja esta disponivel.\n");
        }
    } else {
        livros[pos].disponivel = novoStatus;
        if (novoStatus == 0) {
            printf("Livro emprestado com sucesso!\n");
        } else {
            printf("Livro devolvido com sucesso!\n");
        }
    }
}

void emprestarLivro(Livro livros[], int qtd) {
    alterarDisponibilidade(livros, qtd, 0);
}

void devolverLivro(Livro livros[], int qtd) {
    alterarDisponibilidade(livros, qtd, 1);
}

int main() {
    Livro livros[MAX_LIVROS];
    int qtd = 0;
    int opcao;

    do {
        printf("\n=== Mini Biblioteca ===\n");
        printf("1 - Cadastrar livro\n");
        printf("2 - Listar todos\n");
        printf("3 - Buscar por titulo\n");
        printf("4 - Emprestar livro\n");
        printf("5 - Devolver livro\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                qtd = cadastrarLivro(livros, qtd);
                break;
            case 2:
                listarLivros(livros, qtd);
                break;
            case 3:
                buscarPorTitulo(livros, qtd);
                break;
            case 4:
                emprestarLivro(livros, qtd);
                break;
            case 5:
                devolverLivro(livros, qtd);
                break;
            case 0:
                printf("Saindo...\n");
                break;
            default:
                printf("Opcao invalida!\n");
                break;
        }
    } while (opcao != 0);

    return 0;
}
