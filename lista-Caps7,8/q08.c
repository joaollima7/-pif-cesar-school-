#include <stdio.h>

int main() {
    int mat[3][4];
    int transposta[4][3];
    int i, j;

    printf("Digite os valores da matriz 3x4:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) {
            printf("M[%d][%d]: ", i, j);
            scanf("%d", &mat[i][j]);
        }
    }

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) {
            transposta[j][i] = mat[i][j];
        }
    }

    printf("\nMatriz Original (3x4):\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) {
            printf("%4d", mat[i][j]);
        }
        printf("\n");
    }

    printf("\nMatriz Transposta (4x3):\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            printf("%4d", transposta[i][j]);
        }
        printf("\n");
    }

    return 0;
}
