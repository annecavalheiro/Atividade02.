//24
//Escreva um programa que leia três valores inteiros e mostre-os em ordem crescente.

#include <stdio.h>

int main() {
    int a, b, c, aux;

    // Entrada
    printf("Digite tres numeros inteiros: ");
    scanf("%d %d %d", &a, &b, &c);

    // Comparações e trocas para ordenar
    if (a > b) {  // se a for maior que b, troca
        aux = a;
        a = b;
        b = aux;
    }
    if (a > c) {  // se a for maior que c, troca
        aux = a;
        a = c;
        c = aux;
    }
    if (b > c) {  // se b for maior que c, troca
        aux = b;
        b = c;
        c = aux;
    }

    // Saída
    printf("Ordem crescente: %d %d %d\n", a, b, c);

    return 0;
}

