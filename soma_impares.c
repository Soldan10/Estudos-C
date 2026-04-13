#include <stdio.h>
int main() {
    int x, y, i, soma_impares;
    printf("Digite o primeiro numero: ");
    scanf("%d", &x);
    printf("Digite o segundo numero: ");
    scanf("%d", &y);
    soma_impares=0;
    for (i=x+1; i<y; i++) {
        if (i%2!=0) {
            soma_impares=soma_impares+i;
        }
    }
    printf("A soma dos numeros impares entre %d e %d e: %d\n", x, y, soma_impares);
    
    return 0;
}
    