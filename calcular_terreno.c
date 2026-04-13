#include <stdio.h>
int main() {
    double l,c,valor_mq,area,valor_total;
    printf("Digite a largura do terreno: ");
    scanf("%lf", &l);
    printf("Digite o comprimento do terreno: ");
    scanf("%lf", &c);
    printf("Digite o valor do metro quadrado: ");
    scanf("%lf", &valor_mq);
    area=l*c;
    valor_total=area*valor_mq;
    printf("\nA area do terreno e: %.1lf metros quadrados.\n", area);
    printf("O valor total do terreno e: R$ %.1lf.\n", valor_total);


    return 0;
}