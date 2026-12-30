#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int args, char *argv[]) {
    FILE *fp = fopen(argv[1], "r");
    char linea[5];

    int n_lineas = 0;
    int n_caracteres = 0;

    while(fgets(linea, sizeof(linea), fp) != NULL) {
        n_lineas++;
        n_caracteres += strlen(linea)-1;
    }
    printf("Lineas: %d\n", n_lineas);
    printf("Carácteres: %d\n", n_caracteres);
    fclose(fp);
    return 0;
}