//28
//Verificar se dados três valores inteiros quaisquer os mesmo formam um triângulo.
//Se formar informar o tipo, caso contrário, informar que os lados não formam um triângulo.

#include <stdio.h>

int main() {
    int a, b, c;

    // Entrada de dados
    printf("Digite os tres lados do triangulo: ");
    scanf("%d %d %d", &a, &b, &c);

    // Verifica se os lados formam um triângulo
    if (a + b > c && a + c > b && b + c > a) {
        // Se for triângulo, verifica o tipo
        if (a == b && b == c) {
            printf("Triangulo Equilatero\n");
        } else if (a == b || a == c || b == c) {
            printf("Triangulo Isosceles\n");
        } else {
            printf("Triangulo Escaleno\n");
        }
    } else {
        // Não é triângulo
        printf("Os lados nao formam um triangulo\n");
    }

    return 0;
}

