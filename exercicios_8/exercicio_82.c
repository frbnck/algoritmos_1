/* Faça um programa em C que leia um valor inteiro N que representa o tamanho do vetor. Após isso,
defina um vetor de inteiros de tamanho N. O programa deve fazer a leitura de N valores e salvá-los no vetor.
   Por fim, o programa deve imprimir a posição do vetor e o valor somente dos números pares do vetor. */

#include <stdio.h>

int main(void) {
    int N, i;

    printf("Digite a quantidade de numeros do vetor: ");
    scanf("%d", &N);

    int vetor[N];

    printf("Digite os numeros do vetor:\n");

    for (i = 0; i < N; i++) {
        scanf("%d", &vetor[i]);
    }

    printf("Numeros pares do vetor:\n");

    for (i = 0; i < N; i++) {
        if (vetor[i] % 2 == 0) {
            printf("%d ", vetor[i]);
        }
    }

    return 0;
}
