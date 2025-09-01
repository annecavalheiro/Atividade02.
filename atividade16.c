//16
//Uma companhia de seguros tem três categorias de seguros baseadas na idade e na ocupação do segurado. 
//Somente pessoas com pelo menos 18 anos e não mais de 70 anos podem adquirir apólices de seguros. Quanto às classes de ocupações foram definidos três grupos de risco.
//A tabela a seguir fornece as categorias em função da caixa de idade e do grupo de risco:
//idade
//Grupo de risco
//Baixo Médio Alto
//18 a 24 7 8 9
//25 a 40 4 5 6
//41 a 70 1 2 3
//Faça um programa que receba a idade e o grupo de risco (b, m ou a) e determine e imprima o código do seguro.

#include <stdio.h>

int main() {
    int idade;
    char risco;  // b = baixo, m = médio, a = alto
    int codigo = 0;

    // Entrada de dados
    printf("Digite a idade da pessoa: ");
    scanf("%d", &idade);

    printf("Digite o grupo de risco (b = baixo, m = medio, a = alto): ");
    scanf(" %c", &risco); // espaço antes de %c para evitar problemas de leitura

    // Primeiro: validar idade
    if (idade < 18 || idade > 70) {
        printf("Nao pode adquirir apolice de seguro (idade invalida).\n");
    } else {
        // Agora verificar de acordo com idade e risco
        if (idade >= 18 && idade <= 24) {
            if (risco == 'b' || risco == 'B') {
                codigo = 7;
            } else if (risco == 'm' || risco == 'M') {
                codigo = 8;
            } else if (risco == 'a' || risco == 'A') {
                codigo = 9;
            }
        } else if (idade >= 25 && idade <= 40) {
            if (risco == 'b' || risco == 'B') {
                codigo = 4;
            } else if (risco == 'm' || risco == 'M') {
                codigo = 5;
            } else if (risco == 'a' || risco == 'A') {
                codigo = 6;
            }
        } else if (idade >= 41 && idade <= 70) {
            if (risco == 'b' || risco == 'B') {
                codigo = 1;
            } else if (risco == 'm' || risco == 'M') {
                codigo = 2;
            } else if (risco == 'a' || risco == 'A') {
                codigo = 3;
            }
        }

        // Exibir resultado
        if (codigo != 0) {
            printf("Codigo do seguro: %d\n", codigo);
        } else {
            printf("Grupo de risco invalido!\n");
        }
    }

    return 0;
}

