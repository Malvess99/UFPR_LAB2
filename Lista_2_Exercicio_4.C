#include <stdio.h>

// Função que recebe uma matriz 3x3 e retorna a soma dos elementos
int somaMatriz(int m[3][3]) {
    int soma = 0;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            soma += m[i][j]; // acumula cada elemento
        }
    }
    return soma;
}

int main() {
    int matriz[3][3];
    int i, j;

    // Leitura da matriz
    printf("Digite os elementos da matriz 3x3:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &matriz[i][j]);
        }
    }

    // Chama a função e mostra o resultado
    int resultado = somaMatriz(matriz);
    printf("Soma dos elementos = %d\n", resultado);

    return 0;
}
