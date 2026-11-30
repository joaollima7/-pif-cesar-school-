#include <stdio.h>

enum Mes { Jan = 1, Fev, Mar, Abr, Mai, Jun, Jul, Ago, Set, Out, Nov, Dez };

void mostrarNomeMes(int m) {
    switch (m) {
        case Jan: printf("Janeiro"); break;
        case Fev: printf("Fevereiro"); break;
        case Mar: printf("Marco"); break;
        case Abr: printf("Abril"); break;
        case Mai: printf("Maio"); break;
        case Jun: printf("Junho"); break;
        case Jul: printf("Julho"); break;
        case Ago: printf("Agosto"); break;
        case Set: printf("Setembro"); break;
        case Out: printf("Outubro"); break;
        case Nov: printf("Novembro"); break;
        case Dez: printf("Dezembro"); break;
        default: printf("Mes invalido"); break;
    }
}

int main() {
    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int mes, m;

    printf("Digite o numero do mes (1 a 12): ");
    scanf("%d", &mes);

    printf("Mes escolhido: ");
    mostrarNomeMes(mes);
    printf("\n\n");

    printf("Dias de cada mes:\n");
    for (m = Jan; m <= Dez; m++) {
        mostrarNomeMes(m);
        printf(": %d dias\n", dmes[m - 1]);
    }

    return 0;
}
