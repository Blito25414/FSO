#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Alumno {
    char nombre[30];
    float nota;
};

struct Alumno* buscarPorNombre(struct Alumno* v[], int n, const char* nombre) {
    for(int i = 0; i < n; i++) {
        if(strcmp(v[i]->nombre, nombre) == 0) {
            return v[i];
        }
    }
    return NULL;
}

void ordenarPorNota(struct Alumno* v[], int n) {
    for(int i = 0; i < n-1; i++) {
        for(int j = 0; j < n-1-i; j++) {
            if(v[j]->nota > v[j+1]->nota) {
                struct Alumno * tmp = v[j];
                v[j] = v[j+1];
                v[j+1] = tmp;
            }
        }
    }
}

void quitarSaltoDeLinea(char* cadena) {
    char* posicion = strchr(cadena, '\n');
    if (posicion != NULL) {
        *posicion = '\0';
    }
}

float notaMedia(struct Alumno* v[], int n) {
    float suma = 0;

    for(int i = 0; i < n; i++) {
        suma += v[i]->nota;
    }

    return suma / n;
}

int main(void) {

    int n;

    printf("Indique el número total de alumnos: ");
    scanf("%d", &n);
    while(n < 1) {
        printf("EL número de alumnos debe ser > 1.\n");
        printf("Indique el número total de alumnos: ");
        scanf("%d", &n);
    }

    while(getchar() != '\n');

    struct Alumno * alumnos[n];
    for(int i = 0; i < n; i++) {
        alumnos[i] = (struct Alumno *) malloc(sizeof(struct Alumno));
        if(alumnos[i]== NULL) {
            fprintf(stderr, "Error asignando memoria.\n");
            return 1;
        }
    }

    for(int i = 0; i < n; i++) {
        printf("Escriba el nombre del alumno [%d/%d]: ", i+1, n);
        fgets(alumnos[i]->nombre, 30, stdin);
        quitarSaltoDeLinea(alumnos[i]->nombre);

        printf("Escribe la nota de %s: ", alumnos[i]->nombre);
        scanf("%f", &alumnos[i]->nota);
        while(alumnos[i]->nota < 0 || alumnos[i]->nota > 10) {
            printf("La nota debera estar entre 0 y 10.\n");
            printf("Escribe la nota de %s: ", alumnos[i]->nombre);
            scanf("%f", &alumnos[i]->nota);
        }
        while(getchar() != '\n');
    }

    ordenarPorNota(alumnos, n);

    for(int i = 0; i < n; i++) {
        printf("Alumno: %s | Nota: %.2f\n", alumnos[i]->nombre, alumnos[i]->nota);
    }
    printf("--------------------------\n");
    printf("Nota media de los alumnos (%d): %.2f\n", n, notaMedia(alumnos, n));
    char nombre[30];
    printf("Introduce el nombre de un alumno a buscar: ");
    fgets(nombre, 30, stdin);
    quitarSaltoDeLinea(nombre);
    struct Alumno *persona = buscarPorNombre(alumnos, n, nombre);
    if(persona != NULL) {
        printf("Alumno encontrado | Nombre: %s | Nota: %.2f.\n", persona->nombre, persona->nota);
    }
    else { printf("No encontrado.\n"); }

    for(int i = 0; i < n; i++) {
        free(alumnos[i]);
    }
    
    return 0;
}