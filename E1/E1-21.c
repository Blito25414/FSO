#include <stdio.h>

double cuadratica(double a, double b, double c, double x) {
    return a*(x*x)+b*x+c;
}

int main(void) {

    double a, b, c, x0, x1, e;

    printf("Introduzca el coeficiente a: ");
    scanf("%lf", &a);
    printf("Introduzca el coeficiente b: ");
    scanf("%lf", &b);
    printf("Introduzca el coeficiente c: ");
    scanf("%lf", &c);
    printf("Introduzca el inicio del intervalo x0: ");
    scanf("%lf", &x0);
    printf("Introduzca el final del intervalo x1: ");
    scanf("%lf", &x1);
    printf("Introduzca el incremento epsilon: ");
    scanf("%lf", &e);

    printf("       x            f(x)\n");
    printf("-------------------------\n");

    for(double i=x0; i <= x1; i+=e) {
        printf("    %.2lf", i);
        printf("           %.2lf\n", cuadratica(a,b,c,i));
    }

    return 0;
}