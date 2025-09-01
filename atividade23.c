//23
//Faça um programa que receba uma frase, conte e imprima a quantidade de vezes em que aparece a palavra “aula”.

#include <stdio.h>

int main() {
    char frase[100];
    int i, cont = 0;

    printf("Digite uma frase: ");
    scanf("%[^\n]", frase);  // lê até o ENTER (aceita espaços)

    for (i = 0; frase[i] != '\0'; i++) {
        // verifica se a sequência é "aula"
        if (frase[i] == 'a' &&
            frase[i+1] == 'u' &&
            frase[i+2] == 'l' &&
            frase[i+3] == 'a') {
            cont++;
        }
    }

    printf("A palavra 'aula' aparece %d vezes.\n", cont);

    return 0;
}

