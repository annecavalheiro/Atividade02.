//04
//Faça um programa que receba a idade de uma pessoa e imprima mensagem de maioridade ou não.

#include <stdio.h>

int main() {
    int idade;

    // Entrada de dados
    printf("Digite a idade da pessoa: ");
    scanf("%d", &idade);

    // Estrutura de seleção para verificar maioridade
    if (idade >= 18) {
        // Se a idade for maior ou igual a 18, é maior de idade
        printf("A pessoa e maior de idade.\n");
    } else {
        // Caso contrário, é menor de idade
        printf("A pessoa e menor de idade.\n");
    }

    return 0; // Fim do programa
}

