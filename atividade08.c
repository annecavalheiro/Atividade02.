//08
//No curso de Desenvolvimento de Software, a nota final do estudante é calculada a partir de 3 notas atribuídas respectivamente a um trabalho de laboratório, a uma avaliação semestrale a um exame final. 
//As notas variam de 0 a 10 e a nota final é média ponderada das 3 notas mencionadas. A tabela a seguir fornece os pesos das notas:
//Laboratório - peso 2
//Av. Semestral - peso 3
//Exame final - peso 5
//Faça um programa que receba as 3 notas do estudante, calcule e imprima a média final e o conceito desse estudante.
//O conceito segue a tabela abaixo:
//média final conceito
//8.0 |__| 10.0 A
//7.0 |__ 8.0 B
//6.0 |__ 7.0 C
//5.0 |__ 6.0 D
//< 5.0 E

#include <stdio.h>

int main() {
    float lab, av, exame, media;

    // Entrada de dados
    printf("Digite a nota do trabalho de laboratorio (0 a 10): ");
    scanf("%f", &lab);

    printf("Digite a nota da avaliacao semestral (0 a 10): ");
    scanf("%f", &av);

    printf("Digite a nota do exame final (0 a 10): ");
    scanf("%f", &exame);

    // Cálculo da média ponderada
    media = (lab * 2 + av * 3 + exame * 5) / 10;

    // Saída da média
    printf("Media final: %.2f\n", media);

    // Estrutura de seleção para verificar o conceito
    if (media >= 8.0 && media <= 10.0) {
        printf("Conceito: A\n");
    } else if (media >= 7.0 && media < 8.0) {
        printf("Conceito: B\n");
    } else if (media >= 6.0 && media < 7.0) {
        printf("Conceito: C\n");
    } else if (media >= 5.0 && media < 6.0) {
        printf("Conceito: D\n");
    } else {
        printf("Conceito: E\n");
    }

    return 0; // Fim do programa
}

