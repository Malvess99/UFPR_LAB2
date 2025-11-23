#include <stdio.h>

int main() {
    int v[5];        // vetor de 5 inteiros
    int *p = v;      // ponteiro que aponta para o início do vetor

    // Preenchendo o vetor usando apenas ponteiros
    printf("Digite 5 numeros inteiros:\n");
    for (int i = 0; i < 5; i++) {
        scanf("%d", (p + i));   // acessa posição com aritmética de ponteiros
    }

    // Imprimindo os elementos usando aritmética de ponteiros
    printf("Elementos do vetor:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d ", *(p + i)); // acessa o valor com aritmética de ponteiros
    }
    printf("\n");

    return 0;
}
