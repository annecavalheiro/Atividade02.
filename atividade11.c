//11
//Faça um programa que receba dois números e imprima o menor dos dois.

#include <stdio.h>

int main() {
    int num1, num2;

    // Entrada de dados
    printf("Digite o primeiro numero: ");
    scanf("%d", &num1);

    printf("Digite o segundo numero: ");
    scanf("%d", &num2);

    // Estrutura de seleção para verificar o menor
    if (num1 < num2) {
        printf("O menor numero e: %d\n", num1);
    } else if (num2 < num1) {
        printf("O menor numero e: %d\n", num2);
    } else {
        // Caso sejam iguais
        printf("Os dois numeros sao iguais: %d\n", num1);
    }

    return 0; // Fim do programa
}

