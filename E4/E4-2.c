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

    printf("Todo correcto.\n"); 
    int n = atoi(argv[1]);
    int *v = NULL;
    v = (int*) malloc(n * sizeof(int));

    for(int i = 0; i < n; i++) {
        printf("Escriba los numeros [%d/%d]: ", i+1,n);
        scanf("%d", &v[i]);
    }
    printf("Números de la lista: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");
    
    free(v);
    
    return 0;
}