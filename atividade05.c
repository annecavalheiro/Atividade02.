//05
//Faça um programa que calcule e imprima o salário reajustado de um funcionário de acordo
//com a seguinte regra:
//• salários até 300, reajuste de 50%;
//• salários maiores que 300, reajuste de 30%.

#include <stdio.h>

int main() {
    float salario, novoSalario;

    // Entrada de dados
    printf("Digite o salario do funcionario: R$ ");
    scanf("%f", &salario);

    // Estrutura de seleção para aplicar o reajuste
    if (salario <= 300) {
        // Caso o salário seja até 300, reajuste de 50%
        novoSalario = salario * 1.50;
        printf("Salario reajustado com 50%%: R$ %.2f\n", novoSalario);
    } else {
        // Caso o salário seja maior que 300, reajuste de 30%
        novoSalario = salario * 1.30;
        printf("Salario reajustado com 30%%: R$ %.2f\n", novoSalario);
    }

    return 0; // Fim do programa
}

