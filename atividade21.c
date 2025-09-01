//21
//Faça um programa que receba uma frase, conte e imprima o número de vogais desta frase.

#include <stdio.h>

int main() {
    char frase[50];
    int i, cont = 0;

    printf("Digite uma palavra: ");
    scanf("%s", frase);  // lê só até o espaço (palavra simples)

    for (i = 0; frase[i] != '\0'; i++) {  // percorre cada letra
        if (frase[i] == 'a' || frase[i] == 'A' ||
            frase[i] == 'e' || frase[i] == 'E' ||
            frase[i] == 'i' || frase[i] == 'I' ||
            frase[i] == 'o' || frase[i] == 'O' ||
            frase[i] == 'u' || frase[i] == 'U') {
            cont++;
        }
    }

    printf("Numero de vogais: %d\n", cont);

    return 0;
}

