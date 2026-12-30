#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>

int main(int argc, char *argv[]) {

    if(argc != 2) {
        fprintf(stderr,"Número de parámetros incorrectos.");
        exit(1);
    }
    else { 
        printf("Número de parámetros correcto.\n"); 
    }

    for(int i = 0; argv[1][i] != '\0'; i++) {
        if(!isdigit(argv[1][i])) {
            fprintf(stderr, "No es un dígito.");
            exit(1);
        }
    }

    printf("Todo correcto."); 

    return 0;
}