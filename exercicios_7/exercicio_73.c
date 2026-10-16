/* Leia 1 valor inteiro N (2 < N < 1000). A seguir, mostre a tabuada de N.

   Utilize a estrutura de repetição while() para garantir que o valor de N esteja entre 2 e 1000 e
   novamente a estrutura while() para imprimir os valores.

   Dica: Para garantir os valores dentro do intervalo e imprimir a mensagem "Valor invalido! Tente novamente!"
   você pode usar while(1) e um break dentro de um if.*/

#include <stdio.h>

int main(void)
{
    int N;

    printf("<<< TABUADA DE UM NUMERO >>>\n\n");

    while(1)
    {
        printf("Digite um numero: ");
        scanf("%d", &N);

        if (N > 2 && N < 1000)
        {
            break;
        }

        printf("Valor invalido! Tente novamente!\n");
    }

    printf("TABUADA DE %d:\n\n", N);

    int i = 1;
    while (i <= 10)
    {
        printf("%d X %d = %d\n", i, N, i * N);
        i++;
    }
}