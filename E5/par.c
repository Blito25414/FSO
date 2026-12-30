#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int main(int args, char *argv[]) {
    if(args != 2) {
        fprintf(stderr, "Error en los parámetros\n");
    }

    int i = 0;
    while(argv[1][i] != '\0') {
        if(isdigit(argv[1][i])) {
            i ++;
        }
        else {
            fprintf(stderr, "No es un número válido\n");
            exit(1);
        }
    }

    int n = atoi(argv[1]);
    if(n%2 == 0) {
        exit(0);
    }

    else { exit(1); } 

    return 0;
}