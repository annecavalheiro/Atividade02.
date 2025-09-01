//27
//O que será impresso depois de executado o seguinte algoritmo:
//a) num = 20
//b) num = -3
//c) num = 0
//leia(num)
//se num > 0 então
//quale = 'NUMERO POSITIVO'
//senão
//se num < 0 então
//quale = 'NUMERO NEGATIVO'
//senão
//quale = 'zero';
//fim se;
//fim se;
//escreva(quale);

#include <stdio.h>

int main() {
    int num;

    // Entrada de dados
    printf("Digite um numero: ");
    scanf("%d", &num);

    // Estrutura de seleção para verificar o valor
    if (num > 0) {
        printf("NUMERO POSITIVO\n");
    } else if (num < 0) {
        printf("NUMERO NEGATIVO\n");
    } else {
        printf("zero\n");
    }

    return 0;
}

