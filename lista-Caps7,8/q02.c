#include <stdio.h>
#include <windows.h>

#define TAMANHO 15

int main() {
    SetConsoleOutputCP(CP_UTF8);
    int vet[TAMANHO];
    int num, n = 0, i;

    do {
        printf("Número: ");
        scanf("%d", &num);
        if (num != 0) {
            if (n == TAMANHO) {
                printf("BUFFER LOTADO\n");
                break;
            }
            vet[n++] = num;
        }
    } while (num != 0);

    printf("\nOrdem inversa:\n");
    for (i = n - 1; i >= 0; i--) {
        printf("%d ", vet[i]);
    }
    printf("\n");

    return 0;
}
