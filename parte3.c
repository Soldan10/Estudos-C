#include <stdio.h>
#include <string.h> 
int main() {

    int idade;
    double salario, altura;
    char genero;
    char nome[50];

    idade=19;
    salario=2500.50;
    altura=1.58;
    genero='F';
    strcpy(nome, "Giovana Soldan Oliver");

    printf("Nome: %s\n", nome);
    printf("Idade: %d\n", idade);
    printf("Salário: %.2lf\n", salario);
    printf("Altura: %.2lf\n", altura);
    printf("Gênero: %c\n", genero);


    return 0;
}