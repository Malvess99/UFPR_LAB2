#include <stdio.h>

// Procedimento para ler os elementos de um vetor
void lerVetor(int v[], int n) {
    printf("Digite %d elementos:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &v[i]);
    }
}

// Função que calcula a média aritmética dos valores
float mediaVetor(int v[], int n) {
    int soma = 0;
    for (int i = 0; i < n; i++) {
        soma += v[i];
    }
    return (float)soma / n;
}

// Procedimento que imprime apenas os valores acima da média
void imprimirAcimaMedia(int v[], int n, float media) {
    printf("Valores acima da media (%.2f):\n", media);
    for (int i = 0; i < n; i++) {
        if (v[i] > media) {
            printf("%d ", v[i]);
        }
    }
    printf("\n");
}

int main() {
    int n;

    // Pede o tamanho do vetor
    printf("Digite o tamanho do vetor: ");
    scanf("%d", &n);

    int v[n];

    // Chama o procedimento para leitura
    lerVetor(v, n);

    // Calcula a média
    float m = mediaVetor(v, n);

    // Imprime os valores acima da média
    imprimirAcimaMedia(v, n, m);

    return 0;
}
