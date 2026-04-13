#include <stdio.h>
#include <string.h>
void limpar_entrada(){
    char c;
    while ((c= getchar()) != '\n' && c != EOF);
}
int main() {
    int idade1, idade2, idade_media;
    char nome1[50], nome2[50];
    printf("Digite o nome da primeira pessoa: ");
    fgets(nome1, sizeof(nome1), stdin); // o fgets lê o nome com espaços, o sizeof(nome1) garante que não ultrapasse o limite do array(poderia só colocar 50) e o stdin indica que a entrada é do teclado.
    strtok(nome1, "\n"); // Remove o caractere de nova linha que o fgets adiciona
    printf("Digite a idade da primeira pessoa: ");
    scanf("%d", &idade1);
    printf("Digite o nome da segunda pessoa: ");
    limpar_entrada(); // Limpa o buffer de entrada para evitar que o fgets leia o caractere de nova linha deixado pelo scanf
    fgets(nome2, sizeof(nome2), stdin); // o fgets lê o nome com espaços, o sizeof(nome1) garante que não ultrapasse o limite do array(poderia só colocar 50) e o stdin indica que a entrada é do teclado.
    strtok(nome2, "\n"); // Remove o caractere de nova linha que o fgets adiciona
    printf("Digite a idade da segunda pessoa: ");
    scanf("%d", &idade2);
    idade_media=(idade1+idade2)/2;
    printf("A primeira pessoa: %s tem %d anos.\n", nome1, idade1);
    printf("A segunda pessoa: %s tem %d anos.\n", nome2, idade2);
    printf("A idade media das duas pessoas e: %d anos.\n", idade_media);



    return 0;
}