#include <stdio.h>
int main() {
    int x,soma;
    printf("Digite um numero: ");
    scanf("%d", &x);
    soma = 0;
    while (x!= 0) {
        soma=soma+x;
        printf("Digite um numero: ");
        scanf("%d", &x);
    }
    printf("A soma dos numeros digitados e: %d\n",soma);
    return 0;
}