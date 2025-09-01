//25
//Escreva um programa que calcule o que deve ser pago por um produto, considerando o preço normal de etiqueta e a escolha da condição de pagamento.
//Utilize os códigos da tabela a seguir para ler qual a condição de pagamento escolhida e efetuar o cálculo adequado:
//Código Condição de pagamento
//1 Á vista em dinheiro ou cheque, recebe 10% de desconto.
//2 À vista no cartão de crédito, recebe 5% de desconto.
//3 Em 2 vezes, preço normal de etiqueta sem juros.
//4 Em 3 vezes, preço normal de etiqueta mais juros de 10%.

#include <stdio.h>

int main() {
    float preco, total;
    int codigo;

    printf("Digite o preco do produto: ");
    scanf("%f", &preco);

    printf("Digite o codigo da condicao de pagamento (1 a 4): ");
    scanf("%d", &codigo);

    if (codigo == 1) {
        total = preco * 0.90; // 10% de desconto
        printf("Pagamento a vista (dinheiro ou cheque). Total = R$ %.2f\n", total);
    } 
    else if (codigo == 2) {
        total = preco * 0.95; // 5% de desconto
        printf("Pagamento a vista no cartao. Total = R$ %.2f\n", total);
    } 
    else if (codigo == 3) {
        total = preco; // sem desconto
        printf("Pagamento em 2x. Total = R$ %.2f (2 parcelas de R$ %.2f)\n", total, total/2);
    } 
    else if (codigo == 4) {
        total = preco * 1.10; // 10% de juros
        printf("Pagamento em 3x. Total = R$ %.2f (3 parcelas de R$ %.2f)\n", total, total/3);
    } 
    else {
        printf("Codigo invalido!\n");
    }

    return 0;
}

