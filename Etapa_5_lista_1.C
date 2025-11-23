#include <stdio.h>

int main() {
    float num1, num2, resultado;
    char op;

    printf("---CALCULADORA---");
    printf("Digite o primeiro numero: ");
    scanf("%f", &num1);
    printf("Digite o operador (+, -, *, /): ");
    scanf(" %c", &op);
    printf("Digite o segundo numero: ");
    scanf("%f", &num2);

    if (op == '+') resultado = num1 + num2;
    else if (op == '-') resultado = num1 - num2;
    else if (op == '*') resultado = num1 * num2;
    else if (op == '/') resultado = num1 / num2;
    else {
        printf("Operador invalido\n");
        return 0;
    }

    printf("Resultado: %.2f\n", resultado);
    return 0;


    float temp, convertido;
    int escolha;

    printf("---CONVERSOR DE TEMPERATURA---");
    printf("Digite a temperatura: ");
    scanf("%f", &temp);
    printf("Escolha a conversao (1 = C->F, 2 = F->C): ");
    scanf("%d", &escolha);

    if (escolha == 1) {
        convertido = (temp * 9/5) + 32;
        printf("Em Fahrenheit: %.2f\n", convertido);
    } else if (escolha == 2) {
        convertido = (temp - 32) * 5/9;
        printf("Em Celsius: %.2f\n", convertido);
    } else {
        printf("Opcao invalida\n");
    }
}

