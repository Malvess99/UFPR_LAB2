#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]) {
    FILE *fp;

    // Verifica se há parâmetros suficientes
    if (argc < 3) {
        printf("Uso:\n");
        printf("  %s write <arquivo> <texto>\n", argv[0]);
        printf("  %s append <arquivo> <texto>\n", argv[0]);
        printf("  %s read <arquivo>\n", argv[0]);
        return 1;
    }

    // Comando write
    if (strcmp(argv[1], "write") == 0) {
        if (argc < 4) {
            printf("Erro: faltou o texto para escrever.\n");
            return 1;
        }
        fp = fopen(argv[2], "w"); // cria ou sobrescreve
        if (fp == NULL) {
            printf("Erro ao abrir o arquivo.\n");
            return 1;
        }
        fprintf(fp, "%s\n", argv[3]);
        fclose(fp);
        printf("Texto escrito em %s\n", argv[2]);
    }

    // Comando append
    else if (strcmp(argv[1], "append") == 0) {
        if (argc < 4) {
            printf("Erro: faltou o texto para acrescentar.\n");
            return 1;
        }
        fp = fopen(argv[2], "a"); // abre para acrescentar
        if (fp == NULL) {
            printf("Erro ao abrir o arquivo.\n");
            return 1;
        }
        fprintf(fp, "%s\n", argv[3]);
        fclose(fp);
        printf("Texto acrescentado em %s\n", argv[2]);
    }

    // Comando read
    else if (strcmp(argv[1], "read") == 0) {
        fp = fopen(argv[2], "r"); // abre para leitura
        if (fp == NULL) {
            printf("Erro ao abrir o arquivo.\n");
            return 1;
        }
        char linha[256];
        while (fgets(linha, sizeof(linha), fp)) {
            printf("%s", linha);
        }
        fclose(fp);
    }

    else {
        printf("Comando invalido. Use write, append ou read.\n");
        return 1;
    }

    return 0;
}
