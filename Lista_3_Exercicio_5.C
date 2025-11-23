#include <stdio.h>

int main() {
    int x = 99;       // variável inteira
    int *p = &x;      // ponteiro para x
    int **pp = &p;    // ponteiro para ponteiro

    // altera o valor de x usando apenas pp
    **pp = 123;

    // imprime o novo valor de x
    printf("Novo valor de x: %d\n", x);

    return 0;
}
