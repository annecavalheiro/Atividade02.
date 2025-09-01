//01
//Faça um programa que receba quatro notas de um aluno, calcule e imprima a média aritmética
//das notas e a mensagem de aprovado para média superior ou igual a 7.0 ou a mensagem de reprovado para média inferior a 7.0.

#include <stdio.h>

int main() {
    // Declaração das variáveis para armazenar as notas e a média
    float n1, n2, n3, n4, media;

    // Entrada das notas do aluno
    printf("Digite as quatro notas do aluno:\n");
    scanf("%f %f %f %f", &n1, &n2, &n3, &n4);

    // Cálculo da média aritmética
    media = (n1 + n2 + n3 + n4) / 4;

    // Exibição da média
    printf("Media = %.2f\n", media);

    // Estrutura de seleção para verificar se o aluno foi aprovado ou reprovado
    if (media >= 7.0) {
        // Caso a média seja maior ou igual a 7, o aluno é aprovado
        printf("Aluno aprovado!\n");
    } else {
        // Caso contrário, o aluno é reprovado
        printf("Aluno reprovado!\n");
    }

    return 0; // Fim do programa
}


