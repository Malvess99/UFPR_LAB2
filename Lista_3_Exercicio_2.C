#include <stdio.h>

// Função que troca os valores de duas variáveis inteiras
void trocar(int *a, int *b) {
    int temp = *a;   // guarda o valor de a
    *a = *b;         // coloca o valor de b em a
    *b = temp;       // coloca o valor guardado em b
}

int main() {
    int x, y;

    // Leitura dos dois números
    printf("Digite o primeiro numero: ");
    scanf("%d", &x);
    printf("Digite o segundo numero: ");
    scanf("%d", &y);

    // Chama a função para trocar os valores
    trocar(&x, &y);

    // Mostra os valores trocados
    printf("Depois da troca:\n");
    printf("Primeiro numero = %d\n", x);
    printf("Segundo numero = %d\n", y);

    return 0;
}
