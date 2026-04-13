#include <stdio.h>
int main() {
    double nota1, nota2, nota_final;
    printf("Digite a primeira nota: ");
    scanf("%lf", &nota1);
    printf("Digite a segunda nota: ");
    scanf("%lf", &nota2);
    nota_final=nota1+nota2;
    if (nota_final<60) {
        printf("Aluno reprovado. Nota final: %.1lf\n", nota_final);
    }
    else {
        printf("Aluno aprovado. Nota final: %.1lf\n", nota_final);
    }
    return 0;
}