#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char nomes[5][30];
    int i;
    int posMaior = 0, posMenor = 0;
    int mesmaLetra = 0;

    for (i = 0; i < 5; i++) {
        printf("Digite o nome %d: ", i + 1);
        scanf(" %29[^\n]", nomes[i]);
    }

    for (i = 0; i < 5; i++) {
        if (strlen(nomes[i]) > strlen(nomes[posMaior])) {
            posMaior = i;
        }
        if (strlen(nomes[i]) < strlen(nomes[posMenor])) {
            posMenor = i;
        }
        if (tolower((unsigned char)nomes[i][0]) == tolower((unsigned char)nomes[0][0])) {
            mesmaLetra++;
        }
    }

    printf("\nNome mais longo: %s\n", nomes[posMaior]);
    printf("Nome mais curto: %s\n", nomes[posMenor]);
    printf("Nomes que comecam com '%c': %d\n", nomes[0][0], mesmaLetra);

    return 0;
}
