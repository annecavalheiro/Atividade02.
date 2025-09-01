//22
//Faça um programa que receba uma frase, conte e imprima o número de palavras desta frase.

#include <stdio.h>

int main() {
    char frase[100];
    int i, palavras = 1;  // começa em 1 porque a primeira palavra já existe

    printf("Digite uma frase: ");
    scanf("%[^\n]", frase);  // lê até apertar ENTER (aceita espaços)

    for (i = 0; frase[i] != '\0'; i++) {
        if (frase[i] == ' ') {  // sempre que achar espaço, é nova palavra
            palavras++;
        }
    }

    printf("Numero de palavras: %d\n", palavras);

    return 0;
}

