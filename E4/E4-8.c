#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int args, char *argv[]) {
    FILE *fich1 = fopen(argv[1], "r");
    if(fich1 == NULL) {
        fprintf(stderr, "Error al abrir fichero 1.\n");
        exit(1);
    }

    FILE *fich2 = fopen(argv[2], "w");
    if(fich2 == NULL) {
        fprintf(stderr, "Error al abrir fichero 2.\n");
        exit(1);
    }

    char lineas[256];
    int n_linea = 1;

    while(fgets(lineas, sizeof(lineas), fich1) != NULL) {
        char buffer[sizeof(lineas)];
        sprintf(buffer, "%d | %d\n", n_linea, strlen(lineas)-1);
        fputs(buffer, fich2);
        n_linea ++;
    }

    fclose(fich1);
    fclose(fich2);

    return 0;
}