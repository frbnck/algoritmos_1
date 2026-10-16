/* Leia um valor inteiro n, na sequência apresente na tela uma figura igual a do exemplo para o valor obtido para n.

   Por exemplo:

   Input: 10
   Resultado:
   - 1 1 1 1 1 1 1 1 1
   - - 2 2 2 2 2 2 2 2
   - - - 3 3 3 3 3 3 3
   - - - - 4 4 4 4 4 4
   - - - - - 5 5 5 5 5
   - - - - - - 6 6 6 6
   - - - - - - - 7 7 7
   - - - - - - - - 8 8
   - - - - - - - - - 9
   - - - - - - - - - - */

#include <stdio.h>

int main(void)
{
    int n;

    printf("<<< PIRAMIDE DE NUMEROS >>>\n\n");

    printf("Digite um numero: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++)
    {
        for(int j = 0; j < i; j++)
        {
            printf("- ");
        }

        for(int l = 0; l < n - i; l++)
        {
            printf("%d ", i);
        }

        printf("\n");
    }
}
