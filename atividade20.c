//20
//Faça um programa para resolver equações do 2o grau.

#include <stdio.h>

int main() {
    float a, b, c;
    float delta;

    // Entrada
    printf("Resolucao da equacao do 2o grau: ax^2 + bx + c = 0\n");
    printf("Digite o valor de a: ");
    scanf("%f", &a);
    printf("Digite o valor de b: ");
    scanf("%f", &b);
    printf("Digite o valor de c: ");
    scanf("%f", &c);

    // Verifica se é equação do 2º grau
    if (a == 0) {
        printf("Nao e equacao do 2o grau.\n");
    } else {
        // Calcula o delta
        delta = (b * b) - (4 * a * c);

        if (delta < 0) {
            printf("Nao existem raizes reais (delta = %.2f).\n", delta);
        } else if (delta == 0) {
            printf("Existe uma raiz real (raiz dupla).\n");
            // Fórmula simplificada
            printf("x = %.2f\n", -b / (2 * a));
        } else {
            printf("Existem duas raizes reais.\n");
            // Aqui só mostra a formula, sem calcular raiz quadrada
            printf("x1 = (-b + sqrt(delta)) / (2*a)\n");
            printf("x2 = (-b - sqrt(delta)) / (2*a)\n");
        }
    }

    return 0;
}

