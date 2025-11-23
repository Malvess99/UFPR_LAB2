#include <stdio.h>

// Função que recebe um vetor de inteiros e seu tamanho
// Retorna a soma de todos os elementos
int somaVetor(int v[], int n) {
    int soma = 0;
    for (int i = 0; i < n; i++) {
        soma += v[i]; // acumula cada elemento
    }
    return soma;
}

int main() {
    int n;

    // Pede ao usuário o tamanho do vetor
    printf("Digite o tamanho do vetor: ");
    scanf("%d", &n);

    int v[n]; // declara o vetor com tamanho informado

    // Lê os elementos do vetor
    printf("Digite os %d elementos:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &v[i]);
    }

    // Chama a função e exibe o resultado
    int resultado = somaVetor(v, n);
    printf("Soma dos elementos = %d\n", resultado);

    return 0;
}
