#include <stdio.h>
int main() {
    int m, n, i, j, soma;
    printf("Qual a quantidade de linhas da matriz? ");
    scanf("%d", &m);
    printf("Qual a quantidade de colunas da matriz? ");
    scanf("%d", &n);
    int matriz[m][n];
    for(i=0;i<m;i++) {
        for(j=0;j<n;j++) {
            printf("Digite o elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
    // ... leitura da matriz ...

// 1. O vetor deve ter o tamanho 'm' (quantidade de linhas)
int vet[m]; 

for (i = 0; i < m; i++) {
    int soma_da_linha = 0; // 2. Começa a soma do zero para cada linha nova
    
    for (j = 0; j < n; j++) {
        // 3. Acumula o valor de cada elemento da linha atual
        soma_da_linha = soma_da_linha + matriz[i][j];
    }
    
    // 4. Guarda o resultado final daquela linha na gaveta 'i' do vetor
    vet[i] = soma_da_linha; 
}

printf("\nO vetor gerado da soma das linhas da matriz e: \n");
for (i = 0; i < m; i++) {
    printf("%d \n", vet[i]);
}
printf("\n");

    return 0;
}