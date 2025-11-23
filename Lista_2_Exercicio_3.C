#include <stdio.h>

// Procedimento que recebe um vetor e um valor
// Preenche todas as posições do vetor com esse valor
void preencher(int v[], int n, int valor) {
    for (int i = 0; i < n; i++) {
        v[i] = valor;
    }
}

int main() {
    int n, valor;

    // Pede o tamanho do vetor
    printf("Digite o tamanho do vetor: ");
    scanf("%d", &n);

    int v[n]; // declara o vetor

    // Pede o valor para preencher
    printf("Digite o valor para preencher: ");
    scanf("%d", &valor);

    // Chama o procedimento
    preencher(v, n, valor);

    // Imprime o vetor
    printf("Vetor preenchido:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");

    return 0;
}
