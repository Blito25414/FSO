#include <stdio.h>
#include <string.h>

int mi_strlen(char *cadena) {
    for(int i = 0; cadena[i] != '\0'; i++) {
            if(cadena[i] == '\n') {
                cadena[i] = '\0';
            }
        }
    int longitud = 0;
    for(int i = 0; cadena[i] != '\0'; i++) {
        longitud++;
    }
    return longitud;
}

int main(void) {

    char cadena[100];

    printf("Escribe una cadena de caracteres: ");
    fgets(cadena, sizeof(cadena), stdin);

    
    printf("mi_strlen: %d\n", mi_strlen(cadena));
    printf("stren: %d\n", strlen(cadena));

    return 0;
}