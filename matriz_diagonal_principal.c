#include <stdio.h>
int main() {
    int n, i, j;
    printf("Qual a ordem da matriz quadrada? ");
    scanf("%d", &n);
    int matriz[n][n];
    for(i=0;i<n;i++) {
        for(j=0;j<n;j++){
            printf("Digite o elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
    printf("\nA diagonal principal da matriz e: \n");
    for(i=0;i<n;i++) {
        printf("%d", matriz[i][i]);
        printf("\n");
    }
    printf("\nA quantidade de numeros negativos na matriz e: ");
    int contador_negativos=0;
    for(i=0;i<n;i++) {
        for(j=0;j<n;j++) {
            if(matriz[i][j]<0) {
                contador_negativos=contador_negativos+1;
                


            }
        }
    }
    printf("%d", contador_negativos);



    return 0;
}