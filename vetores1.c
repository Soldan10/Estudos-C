#include <stdio.h>
int main() {
    int n,i;
    printf("Quantos numeros serao digitados? ");
    scanf("%d", &n);

    double vet[n]; // Declaração de um vetor de tamanho n
    for (i=0;i<n;i++) {
        printf("Digite um numero: ");
        scanf("%lf", &vet[i]); // Lê um número do usuário e armazena no vetor
    }
    printf("Os numeros digitados foram: \n");
    for (i=0;i<n;i++) {
        printf("%.2lf\n", vet[i]); // Imprime os números armazenados no vetor com 2 casas decimais
    }
    return 0;
}