#include <stdio.h>
#include <stdlib.h>

// Definição da struct Node
struct Node {
    int valor;
    struct Node *prox;
};

int main() {
    struct Node *n1, *n2, *n3, *n4, *n5; // nós da lista
    struct Node *atual;

    // Aloca memória para cada nó
    n1 = (struct Node*) malloc(sizeof(struct Node));
    n2 = (struct Node*) malloc(sizeof(struct Node));
    n3 = (struct Node*) malloc(sizeof(struct Node));
    n4 = (struct Node*) malloc(sizeof(struct Node));
    n5 = (struct Node*) malloc(sizeof(struct Node));

    // Preenche os valores
    printf("Digite 5 numeros:\n");
    scanf("%d", &n1->valor);
    scanf("%d", &n2->valor);
    scanf("%d", &n3->valor);
    scanf("%d", &n4->valor);
    scanf("%d", &n5->valor);

    // Liga os nós manualmente
    n1->prox = n2;
    n2->prox = n3;
    n3->prox = n4;
    n4->prox = n5;
    n5->prox = NULL; // último nó aponta para NULL

    // Percorre a lista e imprime os valores
    printf("\nValores na lista encadeada:\n");
    atual = n1;
    while (atual != NULL) {
        printf("%d ", atual->valor);
        atual = atual->prox;
    }
    printf("\n");

    // Libera memória
    free(n1);
    free(n2);
    free(n3);
    free(n4);
    free(n5);

    return 0;
}
