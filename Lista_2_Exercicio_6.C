#include <stdio.h>

// Função que recebe uma matriz 4x4 e retorna a soma da diagonal principal
int somaDiagonal(int m[4][4]) {
    int soma = 0;
    for (int i = 0; i < 4; i++) {
        soma += m[i][i]; // pega os elementos onde linha == coluna
    }
    return soma;
}

int main() {
    int matriz[4][4];
    int i, j;

    // Leitura da matriz
    printf("Digite os elementos da matriz 4x4:\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            scanf("%d", &matriz[i][j]);
        }
    }

    // Chama a função e mostra o resultado
    int resultado = somaDiagonal(matriz);
    printf("Soma da diagonal principal = %d\n", resultado);

    return 0;
}
