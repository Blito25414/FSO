#include <stdio.h>
#define PI 3.14159

double area_circulo(double radio) {
    return radio*radio*PI;
}

double circunferencia(double radio) {
    return 2*PI*radio;
}

int main(void) {

    double radio;

    printf("Introduzca el valor del radio: ");
    if(scanf("%lf", &radio) != 1) {
        printf("ERROR\n");
    }
    else {
        printf("Area del circulo: %lf\n", area_circulo(radio));
        printf("Circunferencia: %lf\n", circunferencia(radio));
    }
    return 0;
}