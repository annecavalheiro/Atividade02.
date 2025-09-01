//26
//Escreva um programa que leia o valor de dois números inteiros e a operação aritmética desejada:
//calcule, então, a reposta adequada. Utilize os símbolos da tabela a seguir para ler qual a operação aritmética escolhida:
//Símbolo Operação aritmética
//+ adição
//- subtração
//* multiplicação
// / divisão

#include <stdio.h>

int main() {
    int num1, num2;
    char op;
    float resultado;

    // Entrada dos dois números
    printf("Digite o primeiro numero: ");
    scanf("%d", &num1);

    printf("Digite o segundo numero: ");
    scanf("%d", &num2);

    // Entrada da operação
    printf("Digite a operacao (+, -, *, /): ");
    scanf(" %c", &op); // espaço antes do %c evita problema de leitura

    // Estrutura de seleção
    if (op == '+') {
        resultado = num1 + num2;
        printf("Resultado: %.2f\n", resultado);
    }
    else if (op == '-') {
        resultado = num1 - num2;
        printf("Resultado: %.2f\n", resultado);
    }
    else if (op == '*') {
        resultado = num1 * num2;
        printf("Resultado: %.2f\n", resultado);
    }
    else if (op == '/') {
        if (num2 != 0) {
            resultado = (float)num1 / num2; // conversão para evitar divisão inteira
            printf("Resultado: %.2f\n", resultado);
        } else {
            printf("Erro: divisao por zero!\n");
        }
    }
    else {
        printf("Operacao invalida!\n");
    }

    return 0;
}

