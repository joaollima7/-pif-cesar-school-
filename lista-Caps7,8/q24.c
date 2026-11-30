#include <stdio.h>

typedef struct {
    char nome[50];
    float peso;
    int calorias;
} Dieta;

int main() {
    Dieta alimentos[5];
    int i;
    int totalCalorias = 0;
    int posMaisCalorico = 0;

    for (i = 0; i < 5; i++) {
        printf("Alimento %d:\n", i + 1);
        printf("  Nome: ");
        scanf(" %49[^\n]", alimentos[i].nome);

        printf("  Peso da porcao (g): ");
        scanf("%f", &alimentos[i].peso);

        printf("  Calorias: ");
        scanf("%d", &alimentos[i].calorias);

        totalCalorias = totalCalorias + alimentos[i].calorias;

        if (alimentos[i].calorias > alimentos[posMaisCalorico].calorias) {
            posMaisCalorico = i;
        }
        printf("\n");
    }

    printf("--- Lista da Refeicao ---\n");
    for (i = 0; i < 5; i++) {
        printf("%d. %s - %.1fg - %d kcal\n",
               i + 1, alimentos[i].nome, alimentos[i].peso, alimentos[i].calorias);
    }

    printf("\nTotal de calorias da refeicao: %d kcal\n", totalCalorias);
    printf("Alimento mais calorico: %s (%d kcal)\n",
           alimentos[posMaisCalorico].nome, alimentos[posMaisCalorico].calorias);

    return 0;
}
