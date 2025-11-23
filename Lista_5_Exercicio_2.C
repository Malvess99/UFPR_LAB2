#include <stdio.h>
#include <string.h>

// Definição da struct Aluno
struct Aluno {
    char nome[50];
    int matricula;
    float nota;
};

int main() {
    struct Aluno alunos[100]; // vetor de até 100 alunos
    int qtd = 0;              // quantidade atual de alunos
    int opcao;

    do {
        printf("\nMenu:\n");
        printf("1 - Inserir novo aluno\n");
        printf("2 - Listar alunos\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        if (opcao == 1) {
            if (qtd < 100) {
                printf("Digite o nome do aluno: ");
                scanf(" %[^\n]", alunos[qtd].nome);
                printf("Digite a matricula: ");
                scanf("%d", &alunos[qtd].matricula);
                printf("Digite a nota: ");
                scanf("%f", &alunos[qtd].nota);
                qtd++;
                printf("Aluno inserido com sucesso!\n");
            } else {
                printf("Limite de alunos atingido.\n");
            }
        } else if (opcao == 2) {
            if (qtd == 0) {
                printf("Nenhum aluno cadastrado.\n");
            } else {
                printf("\n--- Lista de alunos ---\n");
                for (int i = 0; i < qtd; i++) {
                    printf("Aluno %d:\n", i + 1);
                    printf("Nome: %s\n", alunos[i].nome);
                    printf("Matricula: %d\n", alunos[i].matricula);
                    printf("Nota: %.2f\n\n", alunos[i].nota);
                }
            }
        }

    } while (opcao != 0);

    return 0;
}
