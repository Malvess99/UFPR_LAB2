#include <stdio.h>
#include <stdlib.h>

// Função que recebe o vetor dinâmico e retorna o maior valor
int maiorValor(int *v, int n) {
    int maior = *v; // assume o primeiro como maior
    for (int i = 1; i < n; i++) {
        if (*(v + i) > maior) {
            maior = *(v + i);
        }
    }
    return maior;
}

int main() {
    int n;
    int *v;

    // Lê o tamanho do vetor
    printf("Digite o tamanho do vetor: ");
    scanf("%d", &n);

    // Aloca memória dinamicamente
    v = (int *) malloc(n * sizeof(int));
    if (v == NULL) {
        printf("Erro na alocacao de memoria.\n");
        return 1;
    }

    // Preenche os valores usando ponteiros
    printf("Digite %d numeros inteiros:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", (v + i));
    }

    // Chama a função para encontrar o maior valor
    int resultado = maiorValor(v, n);
    printf("Maior valor encontrado = %d\n", resultado);

    // Libera a memória
    free(v);

    return 0;
}
