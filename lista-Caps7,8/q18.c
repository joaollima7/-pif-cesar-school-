#include <stdio.h>
#include <string.h>

int main() {
    char nomes[3][50];
    char aux[50];
    int i, j;

    for (i = 0; i < 3; i++) {
        printf("Digite o nome %d: ", i + 1);
        scanf(" %49[^\n]", nomes[i]);
    }

    for (i = 0; i < 2; i++) {
        for (j = i + 1; j < 3; j++) {
            if (strcmp(nomes[i], nomes[j]) > 0) {
                strcpy(aux, nomes[i]);
                strcpy(nomes[i], nomes[j]);
                strcpy(nomes[j], aux);
            }
        }
    }

    printf("\nNomes em ordem alfabetica:\n");
    for (i = 0; i < 3; i++) {
        printf("%s\n", nomes[i]);
    }

    return 0;
}
