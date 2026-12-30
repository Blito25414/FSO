#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    int longi = argc - 1;

    int *v = NULL;
    v = (int *) malloc(longi * sizeof(int));

    if(v == NULL) {
        fprintf(stderr, "Error reservando la memoria");
        exit(1);
    }

    else {

        for(int i = 0; i < longi; i++) {
            for(int j)
            if(isdigit(argv[i][j]) != 0) {
                v[i] = atoi(argv[i]);
            }

            else {
                printf("Parámetro no válido (%s).\n", argv[i]);
            }
        }

        int suma = 0;
        for(int i = 0; i < longi; i++) {
            suma += v[i];
        }

        printf("Suma de todos los parámetros válidos: %d\n", suma);
        printf("Media de todos los parámetros válidos: %d\n", suma/longi);

        free(v);
    }
}