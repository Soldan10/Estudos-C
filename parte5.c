#include <stdio.h>
#include <string.h>

void limpar_entrada(){
    char c;
    while ((c = getchar()) != '\n' && c != EOF);
}

 
int main(){

    int idade1, idade2;
    char nome1[50], nome2[50];

    printf("Digite a idade da primeira pessoa: ");
    scanf("%d", &idade1);
    limpar_entrada();
    printf("Digite o nome da primeira pessoa: ");
    fgets(nome1, sizeof(nome1), stdin); // o fgets lê o nome com espaços, o sizeof(nome1) garante que não ultrapasse o limite do array(poderia só colocar 50) e o stdin indica que a entrada é do teclado.
    strtok(nome1, "\n"); // Remove o caractere de nova linha que o fgets adiciona

    printf("Digite a idade da segunda pessoa: ");
    scanf("%d", &idade2);
    limpar_entrada();
    printf("Digite o nome da segunda pessoa: ");
    fgets(nome2, sizeof(nome2), stdin); // o fgets lê o nome com espaços, o sizeof(nome1) garante que não ultrapasse o limite do array(poderia só colocar 50) e o stdin indica que a entrada é do teclado.
    strtok(nome2, "\n"); // Remove o caractere de nova linha que o fgets adiciona

    printf("A primeira pessoa: %s e tem %d anos. \n", nome1, idade1);
    printf("A segunda pessoa: %s e tem %d anos. \n", nome2, idade2);

    return 0;
}