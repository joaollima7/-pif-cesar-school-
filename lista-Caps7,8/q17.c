#include <stdio.h>
#include <string.h>

int main() {
    char nome[50];
    char sobrenome[50];
    char completo[110];

    printf("Digite o primeiro nome: ");
    scanf("%49s", nome);

    printf("Digite o sobrenome: ");
    scanf(" %49[^\n]", sobrenome);

    strcpy(completo, sobrenome);
    strcat(completo, ", ");
    strcat(completo, nome);

    printf("\nNome formatado:\n");
    puts(completo);
    printf("Quantidade de caracteres: %d\n", (int)strlen(completo));

    return 0;
}
