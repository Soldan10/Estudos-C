#include <stdio.h>
int main() {
    int numero;

    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);
    if (numero > 0) {
        printf("O numero %d e positivo.\n",numero);
    }
    else if (numero < 0) {
        printf("O numeero %d e negativo.\n", numero);
    }
    else {
        printf("O numero %d e zero.\n",numero);
    }
    return 0;
}
