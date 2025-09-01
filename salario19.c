//19
//Faça um programa que receba o valor do salário mínimo, o número de horas trabalhadas, o número de dependentes do funcionário e a quantidade de horas extras trabalhadas.
//Calcule e imprima o salário a receber do funcionário seguindo as regras abaixo:
//• o valor da hora trabalhada é igual a 1/5 do salário mínimo;
//• o salário do mês é igual ao número de horas trabalhadas vezes o valor da hora trabalhada;
//• para cada dependente acréscimo de 32 reais;
//• para cada hora extra trabalhada o cálculo do valor da hora trabalhada acrescida de 50%;
//• o salário bruto é igual ao salário do mês mais os valores dos dependentes mais os valores das horas extras;
//• o cálculo do valor do imposto de renda retido na fonte segue a tabela abaixo:
//IRRF Salário bruto
//isento Inferior a 200
//10,00% de 200 até 500
//20,00% superior a 500
//• o salário líquido é igual ao salário bruto menos IRRF;
//• a gratificação segue a próxima tabela:
//Salário líquido Gratificação
//Até 350 100 reais
//Superior a 350 50 reais
//• o salário a receber do funcionário é igual ao salário líquido mais a gratificação.

#include <stdio.h>

int main() {
    float salMinimo, valorHora, salMes;
    float horasTrab, horasExtras, dependentes;
    float valorDep, valorHE, salBruto, irrf, salLiquido, gratificacao, salReceber;

    // Entrada de dados
    printf("Digite o valor do salario minimo: ");
    scanf("%f", &salMinimo);

    printf("Digite o numero de horas trabalhadas: ");
    scanf("%f", &horasTrab);

    printf("Digite o numero de dependentes: ");
    scanf("%f", &dependentes);

    printf("Digite o numero de horas extras trabalhadas: ");
    scanf("%f", &horasExtras);

    // 1) Valor da hora trabalhada = 1/5 do salário mínimo
    valorHora = salMinimo / 5;

    // 2) Salário do mês = horas trabalhadas * valor hora
    salMes = horasTrab * valorHora;

    // 3) Valor dos dependentes (R$ 32 por dependente)
    valorDep = dependentes * 32;

    // 4) Valor das horas extras (hora normal + 50%)
    valorHE = horasExtras * (valorHora * 1.5);

    // 5) Salário bruto
    salBruto = salMes + valorDep + valorHE;

    // 6) Cálculo do IRRF
    if (salBruto < 200) {
        irrf = 0;
    } else if (salBruto <= 500) {
        irrf = salBruto * 0.10;
    } else {
        irrf = salBruto * 0.20;
    }

    // 7) Salário líquido
    salLiquido = salBruto - irrf;

    // 8) Gratificação
    if (salLiquido <= 350) {
        gratificacao = 100;
    } else {
        gratificacao = 50;
    }

    // 9) Salário a recebern
    salReceber = salLiquido + gratificacao;

    // Saída
    printf("RESULTADO");
    printf("Salario do mes: R$ %.2f\n", salMes);
    printf("Valor dependentes: R$ %.2f\n", valorDep);
    printf("Valor horas extras: R$ %.2f\n", valorHE);
    printf("Salario bruto: R$ %.2f\n", salBruto);
    printf("IRRF: R$ %.2f\n", irrf);
    printf("Salario liquido: R$ %.2f\n", salLiquido);
    printf("Gratificacao: R$ %.2f\n", gratificacao);
    printf("Salario a receber: R$ %.2f\n", salReceber);

    return 0;
}

