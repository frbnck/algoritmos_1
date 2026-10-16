/* Escreva um algoritmo em linguagem C que calcule o rendimento em reais de uma conta poupança no período de um ano.

   - O rendimento deve incluir o saldo que foi aplicado.
   - Considere que o rendimendo é de 0.3 por cento ao mês e que o usuário deve informar o valor inicial presente na conta.
   - O rendimento deve ser informado com duas casas decimais, no formato "Rendimento: R$ Valor do Rendimento"
   - Caso não seja possível calcular o valor do rendimento, apresente na saída padrão a mensagem "Saldo insuficiente!"

   Resolver utilizando while ou do-while. */

#include <stdio.h>

int main(void)
{
    double valor;

    printf("<<< RENDIMENTO DA POUPANCA EM UM ANO >>>\n\n");

    printf("Digite o valor inicial presente na conta: R$ ");
    scanf("%lf", &valor);

    if (valor <= 0)
    {
        printf("Saldo insuficiente!");
    }
    else
    {
        int i = 0;
        while (i < 12)
        {
            valor *= 100.3/100;
            i++;
        }

        printf("Rendimento: R$ %.2lf", valor);
    }

    return 0;
}
