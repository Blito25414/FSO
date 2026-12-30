#include <stdio.h>
#define PI 3.14159

int main(void) {

    float radio;

    printf("Este programa permite calcular la longitud de un circulo dado su radio.\n");
    printf("Introduzca el valor del radio: ");
    scanf("%f", &radio);

    float longitud = 2*PI*radio;

    printf("El valor de la longitud del circulo es: %.3f\n", longitud);

    return 0;
}