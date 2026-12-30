#include <stdio.h>

int main(void) {
    
    int a = 10;
    int *p = &a;
    int **pp = &p;

    printf("Direccion de p: %p\n", &pp);
    printf("Direccion de a: %p\n", &*pp);
    printf("Valor de a: %d\n", **pp);

    return 0;
}