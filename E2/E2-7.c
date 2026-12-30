#include <stdio.h>

typedef struct {
    char nombre[30];
    float nota;
    } Alumno;

int main(void) {

    Alumno alumnos[5];

    for(int i = 0; i < 5; i++) {
        printf("Nombre alumno %d: ", i+1);
        scanf("%s", alumnos[i].nombre);
        printf("Nota alumno %d: ", i+1);
        scanf("%f", &alumnos[i].nota);
    }

    int indice = 0;
    for(int i = 0; i < 5; i++) {
        if(alumnos[i].nota > alumnos[indice].nota) {
            indice = i;
        }
    }

    printf("Alumno mejor nota\n");
    printf("-----------------\n");
    printf("Nombre: %s\n", alumnos[indice].nombre);
    printf("Nota: %.2f\n", alumnos[indice].nota);

    return 0;
}