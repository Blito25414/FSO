#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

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

    while (!feof(fich1)) {
        char c = getc(fich1);
        if (c != EOF) {
            if(isalpha(c)) {
                c = toupper(c);
            }

            char buffer[256];
            sprintf(buffer, "%c", c);
            fputs(buffer, fich2);

        }
        
    }

    fclose(fich1);
    fclose(fich2);

    return 0;
}