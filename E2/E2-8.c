#include <stdio.h>

typedef struct {
    char nombre[30];
    int edad;
} Persona;

typedef struct {
    Persona integrantes[3];
    char nombre[30];
} Grupo;

int main(void) {

    Grupo grupo;

    for(int i = 0; i < 3; i++) {
        printf("Nombre de la persona %d: ", i+1);
        scanf("%s", grupo.integrantes[i].nombre);
        printf("Edad de la persona %d: ", i+1);
        scanf("%d", &grupo.integrantes[i].edad);
    }

    int suma = 0;

    for(int i = 0; i < 3; i++) {
        suma += grupo.integrantes[i].edad;
    }

    float media = suma / 3.0;
    printf("Media de edad del grupo: %.2f", media);

    return 0;
}