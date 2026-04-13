#include <stdio.h>
int main() {
    int n, i, idade;
    double porcentagem=0, media_altura=0, altura;
    char nome[50];
    printf("Quantas pessoas serao cadastradas? ");
    scanf("%d", &n);
    int idades[n];
    double alturas[n];
    char nomes[n][50];

    for(i=0;i<n;i++) {
        printf("Digite o nome da pessoa %d: ", i+1);
        scanf("%s",nomes[i]); // Limpa o buffer do teclado
        printf("Digite a idade da pessoa: ");
        scanf("%d",&idades[i]);
        printf("Digite a altura da pessoa: ");
        scanf("%lf",&alturas[i]);
        
    }
    for(i=0;i<n;i++) {
        if (idades[i]<16){
            porcentagem=porcentagem+1;
        }
    }
    porcentagem=(porcentagem/n)*100;
    for(i=0;i<n;i++) {
        media_altura=media_altura+alturas[i];
    }
    media_altura=media_altura/n;
    printf("\nA porcentagem de pessoas com menos de 16 anos e: %.2lf\n", porcentagem);
    printf("\nAs pessoas com menos de 16 anos sao: \n");
    for(i=0;i<n;i++){
        if(idades[i]<16){
            printf("%s\n", nomes[i]);
        }
    }
    printf("\nA media de altura das pessoas cadastradas e: %.2lf\n", media_altura);


    return 0;
}