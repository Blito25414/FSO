#include <stdio.h>
#include <stdbool.h>

bool es_bisiesto(int anio){
    return ((anio % 4 == 0 && anio % 100 != 0) || (anio % 400 == 0));
}

int main(void) {

    int anio;
    printf("Introduzca el año: ");
    if(scanf("%d", &anio) != 1) {
        printf("ERROR\n");
    }
    else {
        if (anio < 1 || anio > 4999) {
            printf("Año introducido debe ser (0, 5000)\n");
        }
        else if(es_bisiesto(anio)) {
            printf("Si es bisiesto\n");
        }
        else { printf("No es bisiesto\n"); }
    }
    return 0;
}