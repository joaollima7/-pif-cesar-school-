#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand((unsigned int)time(NULL));

    int lancamentos[30];
    int contagem[6] = {0};
    int i;

    printf("Valores sorteados:\n");
    for (i = 0; i < 30; i++) {
        lancamentos[i] = rand() % 6 + 1;
        printf("%d ", lancamentos[i]);
    }
    printf("\n\n");

    for (i = 0; i < 30; i++) {
        contagem[lancamentos[i] - 1]++;
    }

    for (i = 0; i < 6; i++) {
        printf("Face %d: %d vezes\n", i + 1, contagem[i]);
    }

    return 0;
}
