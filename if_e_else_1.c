#include <stdio.h>

int main() {
    int hora;
    printf("Digite a hora: ");
    scanf("%d", &hora);

    if (hora < 12) {
        printf("Bom dia!\n");
    } 
    else if (hora >= 12 && hora < 18) { // Use >= para incluir o meio-dia
        printf("Boa tarde!\n");
    } 
    else { // Se não é manhã nem tarde, só pode ser noite!
        printf("Boa noite!\n");
    }

    return 0;
}