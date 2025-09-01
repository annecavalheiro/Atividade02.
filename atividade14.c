//14
//Faça um programa que receba o código correspondente ao cargo de um funcionário e imprima seu cargo e o percentual de aumento ao qual este funcionário tem direito seguindo
///a tabela:
//Código Cargo Percentual
//1 Escriturário 50,00%
//2 Secretário 35,00%
//3 Caixa 20,00%
//4 Gerente 10,00%
//5 Diretor Não tem aumento

#include <stdio.h>

int main() {
    int codigo;

    // Entrada de dados
    printf("Digite o codigo do cargo do funcionario (1 a 5): ");
    scanf("%d", &codigo);

    // Estrutura de seleção para identificar cargo e percentual de aumento
    switch (codigo) {
        case 1:
            printf("Cargo: Escriturario\n");
            printf("Percentual de aumento: 50%%\n");
            break;
        case 2:
            printf("Cargo: Secretario\n");
            printf("Percentual de aumento: 35%%\n");
            break;
        case 3:
            printf("Cargo: Caixa\n");
            printf("Percentual de aumento: 20%%\n");
            break;
        case 4:
            printf("Cargo: Gerente\n");
            printf("Percentual de aumento: 10%%\n");
            break;
        case 5:
            printf("Cargo: Diretor\n");
            printf("Nao tem direito a aumento.\n");
            break;
        default:
            printf("Codigo invalido! Digite um valor entre 1 e 5.\n");
            break;
    }

    return 0; // Fim do programa
}

