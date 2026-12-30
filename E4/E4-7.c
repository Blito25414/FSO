#include <stdio.h>
#include <stdlib.h>

int main(int args, char *argv[]) {

    FILE *fich1 = fopen(argv[1], "r");
    if (fich1 == NULL) {
        fprintf(stderr, "No se ha podido abrir el archivo.\n");
        exit(1);
    }

    char lineas[100];
    int contador = 0;

    while (fgets(lineas, sizeof(lineas), fich1) != NULL) {
        contador ++;
    }
    printf("%d", contador);
    fclose(fich1);
    
    FILE *fich2 = fopen(argv[1], "a");

    char buffer[100];
    sprintf(buffer, "%d %s\n", contador + 1, argv[2]);
    fputs(buffer, fich2);

    fclose(fich2);

    return 0;
}