//06
//Faça um programa que receba a altura e o sexo de uma pessoa, calcule e imprima o seu peso ideal, utilizando as seguintes fórmulas:
//• para homens: (72.7 * H) - 58;
//• para mulheres: (62.1 * H) – 44.7.

#include <stdio.h>

int main() {
    float altura, pesoIdeal;
    char sexo;

    // Entrada de dados
    printf("Digite a altura da pessoa (em metros): ");
    scanf("%f", &altura);

    printf("Digite o sexo da pessoa (M para masculino, F para feminino): ");
    scanf(" %c", &sexo); // espaço antes do %c evita ler 'lixo' do teclado

    // Estrutura de seleção para calcular o peso ideal
    if (sexo == 'M' || sexo == 'm') {
        // Fórmula para homens
        pesoIdeal = (72.7 * altura) - 58;
        printf("Peso ideal para homem: %.2f kg\n", pesoIdeal);
    } else if (sexo == 'F' || sexo == 'f') {
        // Fórmula para mulheres
        pesoIdeal = (62.1 * altura) - 44.7;
        printf("Peso ideal para mulher: %.2f kg\n", pesoIdeal);
    } else {
        // Caso o usuário digite um sexo inválido
        printf("Sexo invalido! Digite M ou F.\n");
    }

    return 0; // Fim do programa
}

