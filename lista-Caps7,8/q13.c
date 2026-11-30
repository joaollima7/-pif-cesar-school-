#include <stdio.h>
#include <string.h>

int main() {
    char frase[200];
    int i, tam;
    int vogais = 0, consoantes = 0, espacos = 0;
    char c;

    printf("Digite uma frase: ");
    gets(frase);

    tam = (int)strlen(frase);

    for (i = 0; i < tam; i++) {
        c = frase[i];

        if (c == ' ') {
            espacos++;
        } else if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
                c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
                vogais++;
            } else {
                consoantes++;
            }
        }
    }

    printf("\nVogais: %d\n", vogais);
    printf("Consoantes: %d\n", consoantes);
    printf("Espacos: %d\n", espacos);

    return 0;
}
