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
    novo->prox = inicio; // aponta para o antigo início
    return novo;         // novo passa a ser o início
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

int main() {
    struct Node* inicio = NULL; // lista inicialmente vazia

    // Teste: inserindo alguns elementos
    inicio = inserirInicio(inicio, 10);
    inicio = inserirInicio(inicio, 20);
    inicio = inserirInicio(inicio, 30);

    // Exibe a lista
    imprimirLista(inicio);

    // Libera memória
    struct Node* atual = inicio;
    while (atual != NULL) {
        struct Node* temp = atual;
        atual = atual->prox;
        free(temp);
    }

    return 0;
}
