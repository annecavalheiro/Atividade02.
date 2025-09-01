//15
//Faça um programa que mostre um menu com as seguintes opções:
//• soma
//• raiz quadrada
//• finalizar
//O programa deve receber a opção desejada, receber os dados necessários para a operação de cada opção, realizar a operação e imprimir o resultado.
//Na opção finalizar nada deve acontecer.

#include <stdio.h>

int main() {
    int opcao;
    float num1, num2, resultado;

    printf("==== MENU DE OPCOES ====\n");
    printf("1 - Soma\n");
    printf("2 - Raiz quadrada\n");
    printf("3 - Finalizar\n");
    printf("Escolha uma opcao: ");
    scanf("%d", &opcao);

    if (opcao == 1) {
        // Soma
        printf("Digite o primeiro numero: ");
        scanf("%f", &num1);
        printf("Digite o segundo numero: ");
        scanf("%f", &num2);

        resultado = num1 + num2;
        printf("Resultado da soma: %.2f\n", resultado);

    } else if (opcao == 2) {
        // Raiz quadrada 
        printf("Digite um numero: ");
        scanf("%f", &num1);

        if (num1 < 0) {
            printf("Nao existe raiz quadrada real para numero negativo!\n");
        } else {
            float r = 0.0;

            // vamos aumentando r até r*r passar do numero
            while (r * r <= num1) {
                r = r + 0.0001; // aumenta de pouquinho em pouquinho
            }

            printf("Raiz quadrada aproximada de %.2f = %.4f\n", num1, r);
        }

    } else if (opcao == 3) {
        // Finalizar
        printf("Programa finalizado.\n");
    } else {
        // Opção inválida
        printf("Opcao invalida! Escolha 1, 2 ou 3.\n");
    }

    return 0;
}

