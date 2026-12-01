/* Faça um programa que lê da entrada padrão um inteiro N que corresponde ao tamanho da matriz.
   Em seguida, o programa deverá ler uma matriz de inteiros quadrada M, de tamanho N x N.
   O programa deve imprimir a média de cada linha da tabela, e o menor e maior valor da tabela. */

#include <stdio.h>

int main(void) {
   int N;

   printf("Digite o tamanho da matriz quadrada: ");
   scanf("%d", &N);

   int M[N][N];

   printf("Digite os valores da matriz:\n");

   // Preenche a matriz
   for (int i = 0; i < N; i++) {
      for (int j = 0; j < N; j++) {
         scanf("%d", &M[i][j]);
      }
   }

   /*------------CÁLCULOS E COMPARAÇÕES------------*/
   int menor = M[0][0], maior = M[0][0];
   float media;

   for (int i = 0; i < N; i++) {
      // Reseta a soma a cada linha
      int soma = 0;
      for (int j = 0; j < N; j++) {
         soma += M[i][j];

         if (M[i][j] > maior) {
            maior = M[i][j];
         }
         else if (M[i][j] < menor) {
            menor = M[i][j];
         }
      }
      // Calcula a media de cada linha
      media = (float)soma / N;
      printf("A media da %d linha e: %.2f\n", i + 1, media);
   }

   printf("Menor valor: %d\n", menor);
   printf("Maior valor: %d\n", maior);

   return 0;
}
