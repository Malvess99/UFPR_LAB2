#include <stdio.h>

int main() {
    int x = 15;        // variável inteira
    int *p;            // declaração do ponteiro

    p = &x;            // ponteiro aponta para a variável x

    // Exibições
    printf("Valor da variavel x: %d\n", x);
    printf("Endereco da variavel x: %p\n", &x);
    printf("Valor armazenado no ponteiro p: %p\n", p);
    printf("Valor acessado pelo ponteiro p: %d\n", *p);

    return 0;
}
