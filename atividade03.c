#include <stdio.h>

int main() {
    float salario;

    printf("Digite o salario do funcionario: ");
    scanf("%f", &salario);

    if (salario < 500) {
        salario = salario * 1.30; // aumento de 30%
        printf("Salario reajustado: R$ %.2f\n", salario);
    } else {
        printf("Funcionario nao tem direito ao aumento.\n");
    }

    return 0;
}

