/* Escreva um programa em C que leia um vetor de números inteiros digitados pelo usuário de tamanho N.
   O programa deve converter cada valor inteiro para o caractere ASCII correspondente e armazenar esses
   caracteres em um vetor de caracteres. Em seguida, o programa deve exibir o vetor de caracteres resultante.

   - O usuário deve digitar o tamanho do vetor.
   - O usuário deve digitar os elementos do vetor de inteiros.
   - O programa deve converter cada número inteiro para o caractere ASCII correspondente.
   - O programa deve armazenar os caracteres resultantes em um vetor de caracteres (STRING).
   - O programa deve exibir a String resultante. */

#include <stdio.h>

int main(void) {
   int N;

   printf("Digite o numero de caracteres:\n");
   scanf("%d", &N);

   int vetor_inteiros[N];
   char vetor_string[N + 1];

   int i;
   for (i = 0; i < N; i++) {
      printf("Digite o numero do caractere %d: ", i + 1);
      scanf("%d", &vetor_inteiros[i]);

      // Converte inteiro em char e armazena no vetor de string
      vetor_string[i] = (char)vetor_inteiros[i];
   }

   vetor_string[N] = '\0'; 

   printf("A string e:\n");
   printf("%s\n", vetor_string);

   return 0;
}
