#include <stdio.h>

int main(void) {

    int ano;

    printf("Este programa te dice si un año es bisiesto o no.\n");
    printf("Introduzca el año: ");

    scanf("%d", &ano);

    if (ano < 1 || ano > 4999) {
        printf("Año introducido debe ser (0, 5000)");
    }

    else if ((ano % 4 == 0 && ano % 100 != 0) || (ano % 400 == 0)) {
        printf("Si es bisiesto");
    }

    else {
        printf("No es bisiesto");
    }
    return 0;
}