/* Faça um programa em C que leia um valor inteiro N que representa o tamanho do vetor. Após isso, defina
um vetor de double de tamanho N. O programa deve fazer a leitura de N valores double e salvá-los no vetor.
   Por fim, o programa deve imprimir a posição do vetor e o valor correspondente com uma casa decimal em ordem
   crescente e decrescente. */

#include <stdio.h>

int main(void) {
    int N;

    printf("Digite a quantidade de numeros do vetor: ");
    scanf("%d", &N);

    double vetor[N];
    int indices[N]; // Vetor de índices para ordenar os números do vetor

    // Preenche o vetor dos índices
    for (int i = 0; i < N; i++) {
        indices[i] = i;
    }

    printf("Digite os numeros do vetor:\n");
    for (int i = 0; i < N; i++) {
        scanf("%lf", &vetor[i]);
    }

    printf("Valores em ordem crescente de posicao no vetor:\n");
    for (int i = 0; i < N; i++) {
        printf("V[%d] = %.1lf ", i, vetor[i]);
    }

    printf("\n\nValores em ordem decrescente de posicao no vetor:\n");
    for (int i = N - 1; i >= 0; i--) {
        printf("V[%d] = %.1lf ", i, vetor[i]);
    }
    /*--------------ORDENAÇÃO INDIRETA--------------*/
    // Através dos índices
    for (int i = 0; i < N - 1; i++) { // Percorre o vetor até o penúltimo elemento
        for (int j = 0; j < N - 1 - i; j++) { // A cada loop ele percorre um elemento a menos
            /*------------------COMPARAÇÃO------------------*/
            // Utiliza o vetor de índíces como índice pois é nele que a ordem está sendo alterada
            if (vetor[indices[j]] > vetor[indices[j + 1]]) { // Se o número atual é maior que o próximo
                // Troca um pelo outro no vetor dos índices
                int auxiliar = indices[j];
                indices[j] = indices[j + 1];
                indices[j + 1] = auxiliar;
            }
        }
        // No fim a ordem do vetor inicial permanece inalterada
    }

    printf("\n\nValores em ordem crescente:\n");
    for (int i = 0; i < N; i++) {
        printf("V[%d] = %.1lf ", indices[i], vetor[indices[i]]);
    }

    printf("\n\nValores em ordem decrescente:\n");
    for (int i = N - 1; i >= 0; i--) {
        printf("V[%d] = %.1lf ", indices[i], vetor[indices[i]]);
    }

    return 0;
}