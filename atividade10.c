//10
//Faça um programa que receba um número, verifique se este número é par ou ímpar e imprima a mensagem.

#include <stdio.h>

int main() {
    int numero;

    // Entrada de dados
    printf("Digite um numero: ");
    scanf("%d", &numero);

    // Estrutura de seleção para verificar se é par ou ímpar
    if (numero % 2 == 0) {
        // resto da divisão por 2 é zero ? número par
        printf("O numero %d e PAR.\n", numero);
    } else {
        // resto da divisão por 2 é diferente de zero ? número ímpar
        printf("O numero %d e IMPAR.\n", numero);
    }

    return 0; // Fim do programa
}

