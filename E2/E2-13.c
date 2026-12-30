#include <stdio.h>

void intercambio_copia(int a, int b) {
    int temp;
    temp = a;
    a = b;
    b = temp;
}

void intercambio_referencia(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void) {

    int a = 1;
    int b = 2;

    printf("Antes del intercambio por copia: a=%d b=%d\n", a, b);
    intercambio_copia(a, b);
    printf("Despues: a=%d b=%d\n", a, b);
    printf("----------------------------\n");
    printf("Antes del intercambio por referencia: a=%d b=%d\n", a, b);
    intercambio_referencia(&a, &b);
    printf("Despues: a=%d b=%d\n", a, b);




    return 0;
}