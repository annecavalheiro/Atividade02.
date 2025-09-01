//02
//Uma empresa decide dar um aumento de 30% aos funcionários cujo salário é inferiora 500 reais.
//Escreva um programa que receba o salário de um funcionário e imprima o valor do
//salário reajustado ou uma mensagem caso o funcionário não tenha direito ao aumento.

#include <stdio.h>

int main() {
    float salario, novoSalario;

    // Entrada de dados
    printf("Digite o salario do funcionario: R$ ");
    scanf("%f", &salario);

    // Estrutura de seleção (if / else)
    if (salario < 500) {  
        // Caso o salário seja menor que 500, aplica o aumento de 30%
        novoSalario = salario * 1.30;  
        printf("O funcionario teve direito ao aumento.\n");
        printf("Salario reajustado: R$ %.2f\n", novoSalario);
    } else {  
        // Caso contrário, não tem direito ao aumento
        printf("O funcionario nao tem direito ao aumento.\n");
        printf("Salario atual: R$ %.2f\n", salario);
    }

    return 0; // Fim do programa
}

