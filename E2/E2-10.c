#include <stdio.h>

int main(void) {

    char cadena[100];

    printf("Introduce una palabra: ");
    scanf("%s", cadena);

    int longitud = 0;

    for(int i = 0; cadena[i] != '\0'; i++) {
        longitud++;
    }

    int indicador = 0;
    for(int i = 0; i < longitud; i++) {
        if(cadena[i] != cadena[longitud-i-1]) {
            indicador++;
        }
    }

    if(indicador != 0) {
        printf("No es palindromo.");
    }
    else { printf("Es palindromo."); }

    return 0;
}