#include <stdio.h>
int main() {
    int n, i, soma=0;
    double media;
    printf("Quantos numeros serao digitados? ");
    scanf("%d", &n);
    int vet[n];
    for(i=0;i<n;i++) {
        printf("Digite um numero: ");
        scanf("%d", &vet[i]);
        soma=soma+vet[i];
    }
    media=(double)soma/n;
    printf("\nA media dos numeros digitados e: %.2f\n", media);
    printf("\nA soma dos numeros digitados e: %d\n", soma);
    printf("\nOs numeros digitados foram: \n");
    for (i=0;i<n;i++) {
        printf("%d\n", vet[i]);
    }
    return 0;
}