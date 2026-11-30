#include <stdio.h>

int somaVetor(int v[], int n) {
    int i, soma = 0;
    for (i = 0; i < n; i++) {
        soma = soma + v[i];
    }
    return soma;
}

int maiorValor(int v[], int n) {
    int i, maior = v[0];
    for (i = 1; i < n; i++) {
        if (v[i] > maior) {
            maior = v[i];
        }
    }
    return maior;
}

int buscaValor(int v[], int n, int x) {
    int i;
    for (i = 0; i < n; i++) {
        if (v[i] == x) {
            return i;
        }
    }
    return -1;
}

int main() {
    int vet[8];
    char nomes[8][10] = {
        "primeiro", "segundo", "terceiro", "quarto",
        "quinto", "sexto", "setimo", "oitavo"
    };
    int i, x, soma, maior, pos;

    for (i = 0; i < 8; i++) {
        printf("Digite o %s numero: ", nomes[i]);
        scanf("%d", &vet[i]);
    }

    printf("Digite o valor que deseja buscar: ");
    scanf("%d", &x);

    soma = somaVetor(vet, 8);
    maior = maiorValor(vet, 8);
    pos = buscaValor(vet, 8, x);

    printf("\nSoma dos elementos: %d\n", soma);
    printf("Maior valor: %d\n", maior);

    if (pos == -1) {
        printf("Valor %d nao encontrado (retorno: %d)\n", x, pos);
    } else {
        printf("Valor %d encontrado na posicao: %d\n", x, pos);
    }

    return 0;
}
