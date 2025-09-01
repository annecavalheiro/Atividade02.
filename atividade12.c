//12
//Faça um programa que receba três notas de um aluno, calcule e imprima a média aritmética entre essas três notas e uma mensagem que segue a tabela abaixo:
//Média Mensagem
//0.0 |__ 5.0 reprovado
//5.0 |__ 7.0 exame
//7.0 |__| 10.0 aprovado

#include <stdio.h>

int main() {
    float n1, n2, n3, media;

    // Entrada de dados
    printf("Digite a primeira nota: ");
    scanf("%f", &n1);

    printf("Digite a segunda nota: ");
    scanf("%f", &n2);

    printf("Digite a terceira nota: ");
    scanf("%f", &n3);

    // Cálculo da média aritmética
    media = (n1 + n2 + n3) / 3.0;

    // Exibe a média
    printf("Media final: %.2f\n", media);

    // verificar situação do aluno
    if (media < 5.0) {
        printf("Situacao: Reprovado\n");
    } else if (media < 7.0) {
        printf("Situacao: Exame\n");
    } else {
        printf("Situacao: Aprovado\n");
    }

    return 0; // Fim do programa
}

