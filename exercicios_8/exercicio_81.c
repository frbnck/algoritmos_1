/* Faça um programa em C que leia um valor inteiro N que representa o tamanho do vetor. Após isso,
   defina um vetor de float de tamanho N. O programa deve fazer a leitura de N valores e salvá-los no
   vetor. Em seguida, o programa deve ler um valor float X. Por fim, o programa deve mostra somente
   os valores menores que X (com duas casas decimais) e a posição do vetor em que elas estão. */

#include <stdio.h>

int main(void) {
   int N;
   float X;

   printf("Digite o numero de elementos do vetor: ");
   scanf("%d", &N);

   float vetor[N];

   printf("Digite os elementos do vetor:\n");

   for (int i = 0; i < N; i++) {
      scanf("%f", &vetor[i]);
   }

   printf("Digite o valor de comparacao: ");
   scanf("%f", &X);

   printf("Elementos do vetor que sao menores:\n");

   for (int i = 0; i < N; i++) {
      if (vetor[i] < X) {
         printf("%.2f ", vetor[i]);
      }
   }

   return 0;
}