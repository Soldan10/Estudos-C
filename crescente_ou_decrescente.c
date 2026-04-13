#include <stdio.h>
int main() {
    int num1, num2, contador;
    printf("Digite o primeiro numero: ");
    scanf("%d", &num1);
    printf("Digite o segundo numero: ");
    scanf("%d", &num2);
    contador=0;
    while (num1!=num2) {
        if(num1<num2) {
            printf("Crescente\n");
        }
        else {
            printf("Decrescente\n");
        }
        printf("Digite o primeiro numero: ");
        scanf("%d",&num1);
        printf("Digite o segundo numero: ");
        scanf("%d",&num2);
        contador=contador+1;
    }



    return 0;
}