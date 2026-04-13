#include <stdio.h>
int main() {
    int x,y,z;
    printf("Digite o primeiro valor: ");
    scanf("%d", &x);
    printf("Digite o segundo valor: ");
    scanf("%d", &y);
    printf("Digite o terceiro numero: ");
    scanf("%d", &z);
    if (x<y && x<z) {
        printf("O menor numero e: %d\n", x);
    }
    else if (y<x && y<z) {
        printf("O menor numero e: %d\n", y);

    }
    else {
        printf("O menor numero e: %d\n", z);
    }


    return 0;
}