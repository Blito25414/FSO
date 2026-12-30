#include <stdio.h>

int maximo(int a, int b) {
    if(a >= b) {
        return a;
    }
    else { return b; }
}

int main(void) {

    int num1, num2;

    printf("Introduza 2 numeros: ");
    
    if(scanf("%d %d", &num1, &num2) != 2) {
        printf("Numeros leidos incorrectamente.\n");
    }
    else {
        printf("Maximo: %d\n", maximo(num1, num2));
    }

    return 0;
}

