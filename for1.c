#include <stdio.h>
int main() {
    int num, n, i, soma;
    printf("Quantos numeros serao digitados? ");
    scanf("%d", &n);
    soma=0;
    for (i=1; i<=n; i++) {
        printf("Digite um numero: ");
        scanf("%d", &num);
        soma=soma+num;
    }
    printf("A soma dos numeros digitados e: %d\n ", soma);

    return 0;
}