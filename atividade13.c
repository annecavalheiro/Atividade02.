//13
//Faça um programa que receba a idade de uma pessoa e classifique-a seguindo o critério
//a seguir:
//idade Classificação
//0 a 2 anos Recém-nascido
//3 a 11 anos criança
//12 a 19 anos adolescente
//20 a 55 anos adulto
//Acima de 55 anos idoso

#include <stdio.h>

int main() {
    int idade;

    // Entrada de dados
    printf("Digite a idade da pessoa: ");
    scanf("%d", &idade);

    // Estrutura de seleção para classificar a idade
    if (idade >= 0 && idade <= 2) {
        printf("Classificacao: Recem-nascido\n");
    } else if (idade >= 3 && idade <= 11) {
        printf("Classificacao: Crianca\n");
    } else if (idade >= 12 && idade <= 19) {
        printf("Classificacao: Adolescente\n");
    } else if (idade >= 20 && idade <= 55) {
        printf("Classificacao: Adulto\n");
    } else if (idade > 55) {
        printf("Classificacao: Idoso\n");
    } else {
        // Caso idade seja negativa
        printf("Idade invalida!\n");
    }

    return 0; // Fim do programa
}

