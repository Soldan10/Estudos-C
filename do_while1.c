#include <stdio.h>
int main() {
    int x;
    
    do{
        printf("Digite um numero: ");
        scanf("%d", &x);

        if (x!=10){
            printf("Voce errou. Tente novamente.\n");
        }
    } while (x!=10);
    printf("Voce digitou o numero 10, parabens!\n");
    return 0;
}