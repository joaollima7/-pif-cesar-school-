#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Hora;

typedef struct {
    char placa[15];
    Hora entrada;
    Hora saida;
} Veiculo;

int tempoPermanencia(Veiculo v) {
    int minEntrada = v.entrada.hora * 60 + v.entrada.minuto;
    int minSaida = v.saida.hora * 60 + v.saida.minuto;

    if (minSaida < minEntrada) {
        minSaida = minSaida + 24 * 60;
    }

    return minSaida - minEntrada;
}

int main() {
    Veiculo v;
    int totalMinutos, horasCobradas;
    float valor;

    printf("Digite a placa do veiculo: ");
    scanf("%14s", v.placa);

    printf("Digite o horario de entrada (hora minuto): ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);

    printf("Digite o horario de saida (hora minuto): ");
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    totalMinutos = tempoPermanencia(v);

    horasCobradas = totalMinutos / 60;
    if (totalMinutos % 60 > 0) {
        horasCobradas++;
    }

    valor = (float)horasCobradas * 5.0f;

    printf("\nPlaca: %s\n", v.placa);
    printf("Tempo de permanencia: %dh %02dmin\n", totalMinutos / 60, totalMinutos % 60);
    printf("Horas cobradas: %d\n", horasCobradas);
    printf("Valor a pagar: R$ %.2f\n", valor);

    return 0;
}
