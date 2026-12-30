#include <stdio.h>

int main(void) {

    printf("Introduzca edad, altura, inicial: ");
    
    int edad;
    float altura;
    char inicial;

    if(scanf("%d %f %c", &edad, &altura, &inicial) == 3) {

        if(edad < 0 || edad > 130) {
            printf("La edad es incorrecta.\n");
        }
        if(altura < 0.2 || altura > 3.0) {
            printf("La altura es incorrecta.\n");
        }
        else {
            printf("Edad: %d\n", edad);
            printf("Altura: %.2f\n", altura);
            printf("Inicial: %c\n", inicial);
        }
    }

    else {
        printf("No se han leido correctamente.\n");
    }

    return 0;
}