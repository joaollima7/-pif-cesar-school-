#include <stdio.h>

typedef struct {
    char nome[50];
    int matricula;
    float nota1;
    float nota2;
} Aluno;

int main() {
    Aluno a;
    float media;

    printf("Digite o nome do aluno: ");
    scanf(" %49[^\n]", a.nome);

    printf("Digite a matricula: ");
    scanf("%d", &a.matricula);

    printf("Digite a nota 1: ");
    scanf("%f", &a.nota1);

    printf("Digite a nota 2: ");
    scanf("%f", &a.nota2);

    media = (a.nota1 + a.nota2) / 2;

    printf("\nAluno: %s (Matricula: %d)\n", a.nome, a.matricula);
    printf("Media: %.2f\n", media);

    if (media >= 7) {
        printf("Situacao: Aprovado\n");
    } else if (media >= 4) {
        printf("Situacao: Final\n");
    } else {
        printf("Situacao: Reprovado\n");
    }

    return 0;
}
