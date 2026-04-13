#include <stdio.h> // Traz a função printf para imprimir na tela
#include <math.h>  // Traz ferramentas matemáticas como a raiz quadrada (sqrt)

int main() {
    float numero = 25.0;
    float raiz = sqrt(numero); // Aqui não precisa de "math.", o C já entende direto

    printf("A raiz de %.1f e %.1f", numero, raiz);
    return 0;
}