#include <stdio.h>
int main() {
    int idade, soma, contador;
    double media;
    printf("Digite a idade das pessoas (digite -1 para encerrar): ");
    scanf("%d", &idade);
    if (idade < 0) {
        printf("Inpossivel calcular a media.\n");
    }
    else{
        soma=0;
        contador=0;
        while (idade >=0) {
            soma=soma+idade;
            contador=contador+1;
            printf("Digite a idade das pessoas (digite -1 para encerrar): ");
            scanf("%d", &idade);
        }
        media=soma/contador;
        printf("A media das idades e: %.2lf\n", media);
    }




    return 0;
}