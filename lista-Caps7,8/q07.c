#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand((unsigned int)time(NULL));

    int mat[4][4];
    int i, j;
    int somaPrincipal = 0, somaSecundaria = 0, somaAcima = 0;

    printf("Matriz 4x4:\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            mat[i][j] = rand() % 20 + 1;
            printf("%4d", mat[i][j]);

            if (i == j) {
                somaPrincipal = somaPrincipal + mat[i][j];
            }
            if (i + j == 3) {
                somaSecundaria = somaSecundaria + mat[i][j];
            }
            if (j > i) {
                somaAcima = somaAcima + mat[i][j];
            }
        }
        printf("\n");
    }

    printf("\nSoma da diagonal principal: %d\n", somaPrincipal);
    printf("Soma da diagonal secundaria: %d\n", somaSecundaria);
    printf("Soma dos elementos acima da diagonal principal: %d\n", somaAcima);

    return 0;
}
