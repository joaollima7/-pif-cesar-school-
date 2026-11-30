#include <stdio.h>

int meuStrlen(char s[]) {
    int i = 0;
    while (s[i] != '\0') {
        i++;
    }
    return i;
}

void inverte(char s[]) {
    int inicio = 0;
    int fim = meuStrlen(s) - 1;
    char temp;

    while (inicio < fim) {
        temp = s[inicio];
        s[inicio] = s[fim];
        s[fim] = temp;
        inicio++;
        fim--;
    }
}

void removeChar(char s[], int pos) {
    int i;
    int tam = meuStrlen(s);

    if (pos < 0 || pos >= tam) {
        return;
    }

    for (i = pos; i < tam; i++) {
        s[i] = s[i + 1];
    }
}

int main() {
    char texto[200];
    int pos;

    printf("Digite uma string: ");
    scanf(" %199[^\n]", texto);

    printf("Tamanho da string: %d\n", meuStrlen(texto));

    inverte(texto);
    printf("String invertida: %s\n", texto);

    printf("Digite uma posicao para remover (0 a %d): ", meuStrlen(texto) - 1);
    scanf("%d", &pos);

    removeChar(texto, pos);
    printf("String apos remover caractere: %s\n", texto);

    return 0;
}
