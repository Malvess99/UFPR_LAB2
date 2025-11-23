#include <stdio.h>
#include <stdlib.h>

// Definição da struct Node
struct Node {
    int valor;
    struct Node *prox;
};

// Função que insere um elemento no início da lista
struct Node* inserirInicio(struct Node* inicio, int valor) {
    struct Node* novo = (struct Node*) malloc(sizeof(struct Node));
    if (novo == NULL) {
        printf("Erro na alocacao de memoria.\n");
        return inicio;
    }
    novo->valor = valor;
    novo->prox = inicio;
    return novo;
}

// Função que imprime a lista
void imprimirLista(struct Node* inicio) {
    struct Node* atual = inicio;
    printf("Lista: ");
    while (atual != NULL) {
        printf("%d ", atual->valor);
        atual = atual->prox;
    }
    printf("\n");
}

// Função que remove o primeiro elemento da lista
struct Node* removerInicio(struct Node* inicio) {
    if (inicio == NULL) {
        printf("Lista vazia, nada a remover.\n");
        return NULL;
    }
    struct Node* temp = inicio;
    inicio = inicio->prox; // novo início
    free(temp);            // libera memória do nó removido
    return inicio;
}

int main() {
    struct Node* inicio = NULL;

    // Insere 3 elementos
    inicio = inserirInicio(inicio, 10);
    inicio = inserirInicio(inicio, 20);
    inicio = inserirInicio(inicio, 30);

    // Imprime a lista original
    printf("Lista original:\n");
    imprimirLista(inicio);

    // Remove o primeiro elemento
    inicio = removerInicio(inicio);

    // Imprime a lista após remoção
    printf("Lista apos remover o primeiro elemento:\n");
    imprimirLista(inicio);

    // Libera memória restante
    struct Node* atual = inicio;
    while (atual != NULL) {
        struct Node* temp = atual;
        atual = atual->prox;
        free(temp);
    }

    return 0;
}
