#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(int args, char *argv[]) {
    if(args != 2) {
        fprintf(stderr, "Error en los parámetros\n");
    }

    int i = 0;
    while(argv[1][i] != '\0') {
        if(isalpha(argv[1][i])) {
            i ++;
        }

        else {
            fprintf(stderr, "No es un parámetro válido\n");
            exit(1);
        }
    }

    if(strlen(argv[1]) < 6) {
        exit(1);
    }

    else {
        exit(0);
    }

    return 0;
}