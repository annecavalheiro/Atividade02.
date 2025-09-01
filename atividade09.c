//09
//Faça um programa que receba o preço de um produto e o seu código de orígem e imprim a sua procedência.
//A procedência obedece a seguinte tabela:
//Código Procedência
//1 Sul
//2 Norte
//3 Leste
//4 Oeste
//5 ou 6 Nordeste
//7.8 ou 9 Sudeste
//10 até 20 Centro-Oeste
//21 até 30 Nordeste

#include <stdio.h>

int main() {
    float preco;
    int codigo;

    // Entrada de dados
    printf("Digite o preco do produto: R$ ");
    scanf("%f", &preco);

    printf("Digite o codigo de origem do produto: ");
    scanf("%d", &codigo);

    // Estrutura de seleção para verificar a procedência
    switch (codigo) {
        case 1:
            printf("Procedencia: Sul\n");
            break;
        case 2:
            printf("Procedencia: Norte\n");
            break;
        case 3:
            printf("Procedencia: Leste\n");
            break;
        case 4:
            printf("Procedencia: Oeste\n");
            break;
        case 5:
        case 6:
            printf("Procedencia: Nordeste\n");
            break;
        case 7:
        case 8:
        case 9:
            printf("Procedencia: Sudeste\n");
            break;
        default:
            // Para os intervalos que não cabem em switch, usamos if
            if (codigo >= 10 && codigo <= 20) {
                printf("Procedencia: Centro-Oeste\n");
            } else if (codigo >= 21 && codigo <= 30) {
                printf("Procedencia: Nordeste\n");
            } else {
                printf("Codigo invalido!\n");
            }
            break;
    }

    return 0; // Fim do programa
}

