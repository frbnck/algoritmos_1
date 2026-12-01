/* Faça um código que leia uma matriz 3 x 3 e imprima a matriz transposta.
   Para imprimir a matriz transposta, troque as linhas pelas colunas. */

#include <stdio.h>

int main () {
   int M[3][3];

   printf("Digite os valores da matriz (3 x 3):\n");
   for (int i = 0; i < 3; i++) {
      for (int j = 0; j < 3; j++) {
         scanf("%d", &M[i][j]);
      }
   }

   printf("A matriz transposta e:\n");
   for (int j = 0; j < 3; j++) {
      for (int i = 0; i < 3; i++) {
         printf("%d ", M[i][j]);
      }
      printf("\n");
   }

   return 0;
}