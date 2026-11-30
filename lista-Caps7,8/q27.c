#include <stdio.h>

typedef enum { INTEIRO, REAL, CARACTERE } Tipo;

typedef union {
    int i;
    float f;
    char c;
} Valor;

typedef struct {
    Tipo tipo;
    Valor dado;
} Registro;

int main() {
    Registro regs[3];
    int k, op;

    for (k = 0; k < 3; k++) {
        printf("Registro %d:\n", k + 1);
        do {
            printf("  Tipo (0-INTEIRO, 1-REAL, 2-CARACTERE): ");
            scanf("%d", &op);
        } while (op < INTEIRO || op > CARACTERE);

        regs[k].tipo = (Tipo)op;

        switch (regs[k].tipo) {
            case INTEIRO:
                printf("  Digite o inteiro: ");
                scanf("%d", &regs[k].dado.i);
                break;
            case REAL:
                printf("  Digite o real: ");
                scanf("%f", &regs[k].dado.f);
                break;
            case CARACTERE:
                printf("  Digite o caractere: ");
                scanf(" %c", &regs[k].dado.c);
                break;
        }
        printf("\n");
    }

    printf("--- Registros Lidos ---\n");
    for (k = 0; k < 3; k++) {
        printf("Registro %d: ", k + 1);
        switch (regs[k].tipo) {
            case INTEIRO:
                printf("INTEIRO = %d\n", regs[k].dado.i);
                break;
            case REAL:
                printf("REAL = %.2f\n", regs[k].dado.f);
                break;
            case CARACTERE:
                printf("CARACTERE = %c\n", regs[k].dado.c);
                break;
        }
    }

    printf("\nsizeof(Valor): %d bytes\n", (int)sizeof(Valor));

    return 0;
}
