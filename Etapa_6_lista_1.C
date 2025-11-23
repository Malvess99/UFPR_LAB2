#include <stdio.h>
#include <string.h>

int main() {

    
    char frase[201];
    int i, j;

    printf("Digite uma frase: ");
    if (!fgets(frase, sizeof(frase), stdin)) return 0;

    size_t n = strlen(frase);
    if (n > 0 && frase[n - 1] == '\n') frase[--n] = '\0';

    for (i = 0, j = n - 1; i < j; i++, j--) {
        char tmp = frase[i];
        frase[i] = frase[j];
        frase[j] = tmp;
    }

    printf("Invertida: %s\n", frase);
    return 0;

        char tab[8][8];
    int i, j;

    for (i = 0; i < 8; i++)
        for (j = 0; j < 8; j++)
            tab[i][j] = ' ';

    tab[0][0] = 'r'; tab[0][1] = 'n'; tab[0][2] = 'b'; tab[0][3] = 'q';
    tab[0][4] = 'k'; tab[0][5] = 'b'; tab[0][6] = 'n'; tab[0][7] = 'r';
    for (j = 0; j < 8; j++) tab[1][j] = 'p';

    tab[7][0] = 'R'; tab[7][1] = 'N'; tab[7][2] = 'B'; tab[7][3] = 'Q';
    tab[7][4] = 'K'; tab[7][5] = 'B'; tab[7][6] = 'N'; tab[7][7] = 'R';
    for (j = 0; j < 8; j++) tab[6][j] = 'P';

    printf("  +-----------------+\n");
    for (i = 0; i < 8; i++) {
        printf("%d |", 8 - i);
        for (j = 0; j < 8; j++) {
            printf("%c ", tab[i][j]);
        }
        printf("|\n");
    }
    printf("  +-----------------+\n");
    printf("    a b c d e f g h\n");
}
