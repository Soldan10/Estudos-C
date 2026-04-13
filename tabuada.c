#include <stdio.h>
int main() {
    int tabuada, i, resultado;
    printf("Voce deseja a tabuada de qual numero? ");
    scanf("%d", &tabuada);
    printf("\nTABUADA DO %d:\n", tabuada);
    for (i=1; i<=10; i++) {
        resultado=tabuada*i;
        printf("%d x %d = %d\n", tabuada, i, resultado);
    }


    return 0;
}