#include <stdio.h>

// Procedimento que recebe uma matriz 3x3 e preenche outra com a transposta
void transposta(int origem[3][3], int destino[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            destino[j][i] = origem[i][j]; // troca linha por coluna
        }
    }
}

int main() {
    int matriz[3][3], matrizT[3][3];
    int i, j;

    // Leitura da matriz original
    printf("Digite os elementos da matriz 3x3:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &matriz[i][j]);
        }
    }

    // Chama o procedimento para gerar a transposta
    transposta(matriz, matrizT);

    // Mostra a matriz original
    printf("\nMatriz original:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }

    // Mostra a matriz transposta
    printf("\nMatriz transposta:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d ", matrizT[i][j]);
        }
        printf("\n");
    }

    return 0;
}
