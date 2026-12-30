#include <stdio.h>
// uso del printf con reales
int main (void)
{
    float a = 5.1;
    float b = 4.9;
    float c = 0.0001;
    printf("La suma de %f + %f es %f\n",a ,b , a + b);
    
    printf("El valor de la variable a con 3 decimales es %.3f\n",a);
    printf("La opcion g tambien es util %g\n",a);
    return 0;
}