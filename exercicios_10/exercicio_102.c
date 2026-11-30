/* Faça um programa que leia duas frases e verifique se elas são iguais.
   Se iguais, apresentar na saída padrão "As frases sao iguais", caso contrário "As frases sao diferentes".

   - Considere letras minúsculas e maiúsculas como sendo iguais.
   - Faça a verificação caractere por caractere, sem usar a função strcmp. */

#include <stdint.h>
#include <stdio.h>
#include <string.h>

int main(void) {
   char frase1[100];
   char frase2[100];

   int iguais = 1;

   printf("Digite a 1 frase:\n");
   scanf(" %[^\n]", frase1);

   printf("Digite a 2 frase:\n");
   scanf(" %[^\n]", frase2);

   int i;
   // O loop para quando encontra '\0'
   for (i = 0; frase1[i] != '\0' && frase2[i] != '\0'; i++) {
      char c1 = frase1[i];
      char c2 = frase2[i];

      // Converte letras minúsculas em maiúsculas
      if (c1 >= 'a' && c1 <= 'z') {
         c1 += 'A' - 'a';
         c2 += 'A' - 'a';
      }

      // Compara os caracteres
      if (c1 != c2) {
         iguais = 0;
         break;
      }
   }

   // Verifica se ambas as frases terminaram
   if (iguais && (frase1[i] != '\0' || frase2[i] != '\0')) {
      iguais = 0;
   }

   if (iguais) {
      printf("As frases sao iguais.\n");
   }
   else {
      printf("As frases sao diferentes.\n");
   }

   return 0;
}
