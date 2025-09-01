//29
// Efetuar a leitura de quatro número e apresentar os números que são divisíveis por 2 e 3.

#include <stdio.h>

int main() {
    int n1, n2, n3, n4;

    // Entrada de dados
    printf("Digite o primeiro numero: ");
    scanf("%d", &n1);

    printf("Digite o segundo numero: ");
    scanf("%d", &n2);

    printf("Digite o terceiro numero: ");
    scanf("%d", &n3);

    printf("Digite o quarto numero: ");
    scanf("%d", &n4);

    // Verificação do primeiro número
    if (n1 % 2 == 0 && n1 % 3 == 0) {
        printf("%d e divisivel por 2 e 3\n", n1);
    } else {
        printf("%d NAO e divisivel por 2 e 3\n", n1);
    }

    // Verificação do segundo número
    if (n2 % 2 == 0 && n2 % 3 == 0) {
        printf("%d e  divisivel por 2 e 3\n", n2);
    } else {
        printf("%d NAO e divisivel por 2 e 3\n", n2);
    }

    // Verificação do terceiro número
    if (n3 % 2 == 0 && n3 % 3 == 0) {
        printf("%d e divisivel por 2 e 3\n", n3);
    } else {
        printf("%d NAO e divisivel por 2 e 3\n", n3);
    }

    // Verificação do quarto número
    if (n4 % 2 == 0 && n4 % 3 == 0) {
        printf("%d e divisivel por 2 e 3\n", n4);
    } else {
        printf("%d NAO e divisivel por 2 e 3\n", n4);
    }

    return 0;
}

