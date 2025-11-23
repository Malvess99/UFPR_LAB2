#include <stdio.h>

int main() {
    char str[51];       // string com até 50 caracteres (+1 para o '\0')
    char *p;            // ponteiro para percorrer a string
    int cont = 0;

    printf("Digite uma string (max 50 caracteres): ");
    fgets(str, sizeof(str), stdin); // leitura segura

    // Ponteiro aponta para o início da string
    p = str;

    // Percorre a string até encontrar o caractere nulo '\0'
    while (*p != '\0') {
        char c = *p;
        // Verifica se é vogal (maiúscula ou minúscula)
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            cont++;
        }
        p++; // avança o ponteiro
    }

    printf("Numero de vogais: %d\n", cont);

    return 0;
}
