#include <stdio.h>
#include <string.h>

void limpar_entrada(){
    char c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void ler_texto(char *buffer, int length) {
    fgets(buffer, length, stdin);
    strtok(buffer, "\n");
}

int main(){

    int idade1, idade2;
    char nome1[50], nome2[50];

    printf("Digite a idade da primeira pessoa: ");
    scanf("%d", &idade1);
    limpar_entrada();
    printf("Digite o nome da primeira pessoa: ");
    ler_texto(nome1, sizeof(nome1));

    printf("Digite a idade da segunda pessoa: ");
    scanf("%d", &idade2);
    limpar_entrada();
    printf("Digite o nome da segunda pessoa: ");
    ler_texto(nome2, sizeof(nome2));

    printf("A primeira pessoa: %s e tem %d anos. \n", nome1, idade1);
    printf("A segunda pessoa: %s e tem %d anos. \n", nome2, idade2);

    return 0;
}
