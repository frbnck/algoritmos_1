/* Leia um valor inteiro N.

    Se esse valor for maior que 5 e menor que 200, apresente o quadrado de cada um dos valores pares,
    de 1 até N, inclusive N, se for o caso.

    Caso o valor esteja fora desse limite, informar "Valor invalido! Tente novamente!". */

#include <stdio.h>

int main(void)
{
    int N;

    printf("<<< O QUADRADO DOS NUMEROS PARES >>>\n\n");

    do
    {
        printf("Digite o numero de limite superior: ");
        scanf("%d", &N);
        if (N <= 5 || N >= 200)
        {
            printf("Valor invalido! Tente novamente!\n");
        }
    }
    while(N <= 5 || N >= 200);

    for(int i = 2; i <= N; i += 2)
    {
        printf("%d^2 = %d\n", i, i * i);
    }

    return 0;
}
