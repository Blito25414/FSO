#include <stdio.h>

int main(void) {

    int *p = NULL;
    int a = 10;

    printf("Valor antes de a: %d\n", a);

    p = &a;
    (*p)++;

    printf("Valor despues de a: %d\n", a);

    return 0;
}