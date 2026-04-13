#include <stdio.h>
int main() {
    double base, altura, area, perimetro;
    printf("Digite o valor da base do retangulo: ");
    scanf("%lf", &base);
    printf("Digite o valor da altura do retangulo: ");
    scanf("%lf", &altura);
    area=base*altura;
    perimetro=2*(base+altura);
    printf("\nA area do retangulo e: %.4lf.\n", area);
    printf("\nO perimetro do retangulo e: %.4lf.\n", perimetro);
    



    return 0;
}