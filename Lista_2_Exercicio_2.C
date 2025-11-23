#include <stdio.h>

// Função que recebe um vetor de floats e retorna o maior valor
float maiorElemento(float v[], int n) {
    float maior = v[0]; // assume o primeiro como maior
    for (int i = 1; i < n; i++) {
        if (v[i] > maior) {
            maior = v[i]; // atualiza se encontrar valor maior
        }
    }
    return maior;
}

int main() {
    float v[10];
    int i;

    // Leitura dos 10 números
    printf("Digite 10 numeros reais:\n");
    for (i = 0; i < 10; i++) {
        scanf("%f", &v[i]);
    }

    // Chama a função e mostra o resultado
    float resultado = maiorElemento(v, 10);
    printf("Maior elemento = %.2f\n", resultado);

    return 0;
}
