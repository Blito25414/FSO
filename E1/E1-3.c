#include <stdio.h>

int main (void) {

    int a = 10;
    int b = 3;

    printf("La suma es %d\n", a+b);
    printf("La resta es %d\n", a-b);
    printf("El producto es %d\n", a*b);
    printf("La division entera es %d\n", a/b);
    printf("EL resto de la disivion es %d\n", a%b);

    float c = 10.0;
    float d = 3.0;

    printf("La suma es %f\n", c+d);
    printf("La resta es %f\n", c-d);
    printf("El producto es %f\n", c*d);
    printf("La division entera es %f\n", c/d);

    return 0;
}