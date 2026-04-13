#include <stdio.h>
int main() {
    int m, n, i, j;
    printf("Digite o numero de linhas da matriz: ");
    scanf("%d", &m);
    printf("Digite o numero de colunas da matriz: ");
    scanf("%d", &n);

    int matriz[m][n];
    for (i=0; i<m; i++) {
        for (j=0; j<n; j++) {
            printf("Digite o elemento [%d][%d]: ",i,j);
            scanf("%d", &matriz[i][j]);
        }
    }
    printf("\nA matriz digitada e:\n");
    for (i=0; i<m; i++) {
        for (j=0; j<n; j++) {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }

    return 0;
}