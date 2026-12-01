/* Escreva um programa em C que leia dois vetores inteiros de mesmo tamanho N.
   O programa deverá contar quantos elementos do primeiro vetor são iguais aos elementos do segundo vetor.
   Por exemplo, se os vetores digitados forem [1, 2, 3, 4, 5] e [5, 4, 3, 2, 1], a saída deverá ser 5. */

#include <stdio.h>

int main(void) {
   int N;

   printf("Insira o tamanho dos vetores: ");
   scanf("%d", &N);

   int vetor1[N];
   int vetor2[N];

   printf("Insira os valores do primeiro vetor:\n");
   for (int i = 0; i < N; i++) {
      scanf("%d", &vetor1[i]);
   }

   printf("Insira os valores do segundo vetor:\n");
   for (int i = 0; i < N; i++) {
      scanf("%d", &vetor2[i]);
   }

   /*------------------COMPARAÇÃO------------------*/
   int contador = 0;

   for (int i = 0; i < N; i++) {
      int ja_contado = 0;

      // Verifica se o número atual do vetor 1 já foi contado anteriormente
      for (int k = 0; k < i; k++) {
         if (vetor1[i] == vetor1[k]) {
            ja_contado = 1;
            break;
         }
      }

      // Se já foi contado, pula a contagem atual
      if (ja_contado == 1) {
         continue;
      }

      // Verifica se algum valor do vetor 2 é igual ao número atual do vetor 1
      for (int j = 0; j < N; j++) {
         if (vetor1[i] == vetor2[j]) {
            contador++;
            break; // Se encontra um igual já sai do loop para evitar repetição
         }
      }
   }

   printf("O numero de elementos distintos que pertencem aos dois vetores e:\n");
   printf("%d\n", contador);
}