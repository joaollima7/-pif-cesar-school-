#include <stdio.h>

void mostrarTabuleiro(char tab[3][3]) {
    int i;
    printf("\n");
    for (i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", tab[i][0], tab[i][1], tab[i][2]);
        if (i < 2) {
            printf("---|---|---\n");
        }
    }
    printf("\n");
}

char verificarJogo(char tab[3][3]) {
    int i, j;

    for (i = 0; i < 3; i++) {
        if (tab[i][0] != ' ' && tab[i][0] == tab[i][1] && tab[i][1] == tab[i][2]) {
            return tab[i][0];
        }
        if (tab[0][i] != ' ' && tab[0][i] == tab[1][i] && tab[1][i] == tab[2][i]) {
            return tab[0][i];
        }
    }

    if (tab[0][0] != ' ' && tab[0][0] == tab[1][1] && tab[1][1] == tab[2][2]) {
        return tab[0][0];
    }
    if (tab[0][2] != ' ' && tab[0][2] == tab[1][1] && tab[1][1] == tab[2][0]) {
        return tab[0][2];
    }

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (tab[i][j] == ' ') {
                return ' ';
            }
        }
    }

    return 'E';
}

int main() {
    char tab[3][3];
    char jogador = 'X';
    char resultado = ' ';
    int i, j, lin, col;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            tab[i][j] = ' ';
        }
    }

    while (resultado == ' ') {
        printf("Jogador %c - digite linha e coluna (0 a 2): ", jogador);
        scanf("%d %d", &lin, &col);

        if (lin < 0 || lin > 2 || col < 0 || col > 2) {
            printf("Posicao fora do tabuleiro! Tente novamente.\n");
            continue;
        }

        if (tab[lin][col] != ' ') {
            printf("Posicao ja ocupada! Tente novamente.\n");
            continue;
        }

        tab[lin][col] = jogador;
        mostrarTabuleiro(tab);

        resultado = verificarJogo(tab);

        if (resultado == ' ') {
            if (jogador == 'X') {
                jogador = 'O';
            } else {
                jogador = 'X';
            }
        }
    }

    if (resultado == 'E') {
        printf("Empate! Deu velha.\n");
    } else {
        printf("Jogador %c venceu!\n", resultado);
    }

    return 0;
}
