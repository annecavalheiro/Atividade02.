//18
//Uma empresa decidiu dar uma gratificação de Natal aos seus funcionários, baseada no
//número de horas extras e no número de horas que o funcionário faltou ao trabalho.
//O valor do prêmio é obtido pela consulta na tabela a seguir, em que:
//H = (número de horas extras) – (2/3*(número de horas-falta))
//H (minutos) Prêmio ($)
//> 240 500
//1800 __| 2400 400
//1200 __| 1800 300
//600 __| 1200 200
//<= 600 100
//Faça um programa que receba o número de horas extras e o número de horas- falta em minutos de um funcionário.
//Imprima o número de horas extras em horas, o número de horas, o número de horas-falta em horas e o valor do prêmio.

#include <stdio.h>

int main() {
    int horasExtrasMin, horasFaltaMin;
    float horasExtras, horasFalta;
    float H;   // resultado da fórmula
    int premio;

    // Entrada de dados
    printf("Digite o numero de horas extras (em minutos): ");
    scanf("%d", &horasExtrasMin);

    printf("Digite o numero de horas-falta (em minutos): ");
    scanf("%d", &horasFaltaMin);

    // Convertendo minutos para horas (só para exibir bonitinho)
    horasExtras = horasExtrasMin / 60.0;
    horasFalta = horasFaltaMin / 60.0;

    // Fórmula: H = horasExtrasMin - (2/3 * horasFaltaMin)
    H = horasExtrasMin - (2.0/3.0 * horasFaltaMin);

    // Decisão do prêmio
    if (H > 2400) {
        premio = 500;
    } else if (H >= 1800 && H <= 2400) {
        premio = 400;
    } else if (H >= 1200 && H < 1800) {
        premio = 300;
    } else if (H >= 600 && H < 1200) {
        premio = 200;
    } else {
        premio = 100;
    }

    // Saída
    printf("\n--- Resultado ---\n");
    printf("Horas extras: %.2f horas\n", horasExtras);
    printf("Horas-falta: %.2f horas\n", horasFalta);
    printf("Valor do premio: R$ %d\n", premio);

    return 0;
}

