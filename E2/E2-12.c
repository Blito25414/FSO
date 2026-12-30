#include <stdio.h>

void mi_strcpy(char *dest, char *src) {
    int i = 0;
    while(src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}

int main(void) {

    char cadena[100];
    char cadena1[100];

    printf("Escriba una cadena: ");
    fgets(cadena, sizeof(cadena), stdin);

    mi_strcpy(cadena1, cadena);

    printf("----------------------------\n");
    printf("Cadena original: %s", cadena);
    printf("Cadena copiada: %s", cadena1);

    return 0;
}