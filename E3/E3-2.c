#include <stdio.h>
#include <stdlib.h>

int* ampliarArray(int* v, int tamActual, int tamNuevo) {
    int* aux = (int*) realloc(v, tamNuevo * sizeof(int));
    if (aux == NULL) {
        fprintf(stderr, "Error no se pudo redimensionar.\n");
        return v;
    }
    return aux;
}

int main(void) {
    int*v = NULL;
    int tam = 4;
    int cantidad = 0;
    int suma = 0;
    
    v = (int *) malloc(tam * sizeof(int));

    if (v == NULL) {
        fprintf(stderr, "Error asignando memoria.\n");
        return 1;
    }

    int num;
    while (1) {
        printf("Escribe un numero: ");
        scanf("%d", &num);
        if(num == -1) {
            break;
        }
        if(cantidad == tam) {
            int nuevoTam = 2 * tam;
            v = ampliarArray(v, tam, nuevoTam);
            printf("Ampliada capaciad: %d --> %d\n", tam, nuevoTam);
            tam = nuevoTam;
        }
        
        v[cantidad] = num;
        suma += num;
        cantidad ++;
    }

    printf("Total de números: %d\n", cantidad);
    printf("Suma total: %d\n", suma);

    free(v);
    return 0;
}