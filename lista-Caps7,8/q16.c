#include <stdio.h>
#include <string.h>

int main() {
    char senhaCorreta[] = "c@esar2026";
    char digitada[100];
    int tentativas = 0;
    int liberado = 0;

    while (tentativas < 3 && liberado == 0) {
        printf("Digite a senha: ");
        scanf(" %99[^\n]", digitada);

        if (strlen(digitada) < 6) {
            printf("Senha muito curta! Digite pelo menos 6 caracteres (nao contou tentativa).\n");
            continue;
        }

        tentativas++;

        if (strcmp(digitada, senhaCorreta) == 0) {
            liberado = 1;
        } else {
            printf("Senha incorreta! Tentativas restantes: %d\n", 3 - tentativas);
        }
    }

    if (liberado == 1) {
        printf("\nAcesso liberado\n");
    } else {
        printf("\nAcesso bloqueado\n");
    }

    return 0;
}
