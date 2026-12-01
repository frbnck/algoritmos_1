/* Faça um programa que lê da entrada padrão um inteiro N que corresponde ao tamanho das matrizes.
   Em seguida, o programa deverá ler duas matrizes quadradas, de tamanho N x N. O programa deve
   imprimir a matriz de adição das matrizes. */

#include <stdio.h>

int main(void) {
   int N;

   printf("Digite o tamanho das matrizes: ");
   scanf("%d", &N);

   double M1[N][N], M2[N][N], M_soma[N][N];

   printf("Digite os valores da matriz 1:\n");
   for (int i = 0; i < N; i++) {
      for (int j = 0; j < N; j++) {
         scanf("%lf", &M1[i][j]);
      }
   }

   printf("Digite os valores da matriz 2:\n");
   for (int i = 0; i < N; i++) {
      for (int j = 0; j < N; j++) {
         scanf("%lf", &M2[i][j]);
      }
   }

   /*-------------CÁLCULOS E RESULTADS-------------*/
   for (int i = 0; i < N; i++) {
      for (int j = 0; j < N; j++) {
         M_soma[i][j] = M1[i][j] + M2[i][j];

         printf("%.1lf ", M_soma[i][j]);
      }
      printf("\n");
   }

   return 0;
}