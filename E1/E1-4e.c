#include <stdio.h>

int main(void) {

    int tiempo;
    float distancia;

    printf("Este progrma permite calcular la velocidad.\n");
    printf("Introduzca el espacio recorrido (m): ");
    scanf("%f", &distancia);
    printf("Introduzca el tiempo empleado (s): ");
    scanf("%d", &tiempo);

    float velocidad = distancia / tiempo;
    printf("La velocidad es: %.2f (m/s)\n", velocidad);

    return 0;
}