#include <stdio.h>

int main(void) {
    int a = 5;
    float b = 1.5;
    char c = 'A';

    printf("Valor de a: %d\n", a);
    printf("Dirección de memoria de a: %p\n", &a);

    printf("Valor de b: %.2f\n", b);
    printf("Dirección de memoria de b: %p\n", &b);

    printf("Valor de c: %c\n", c);
    printf("Dirección de memoria de c: %p\n", &c);

    return 0;
}

// Cada tipo de dato ocupa una determinada cantidad en memoria