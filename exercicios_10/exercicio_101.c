/* Escreva um programa em C que leia uma string de tamanho 100 que será digitada pelo usuário
   e conte a quantidade de caracteres e espaços presentes na string.

   Não é permitido utilizar a função strlen() da biblioteca padrão.

   O programa deve exibir a quantidade de caracteres na string. */

#include <stdio.h>

int main(void) {
   char texto[100];

   printf("Digite o texto: \n");
   scanf("%[^\n]", texto);

   int contador;
   for(contador = 0; texto[contador] != '\0'; contador++){
   }

   printf("A string digitada tem %d caracteres.\n", contador);

   return 0;
}
