#include <stdio.h>
#define PI 3.14159

int main(void) {

    float radio;

    printf("Este programa permite calcular el area de un circulo dado su radio.\n");
    printf("Introduzca el valor del radio: ");
    scanf("%f", &radio);
    float area = radio*radio*PI;
    printf("El valor del area del circulo es: %.3f\n", area);

    return 0;
}