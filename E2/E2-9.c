#include <stdio.h>

int main(void) {

    char cien[100];

    printf("Escribe una frase (máximo 100 caracteres): ");
    fgets(cien, 100, stdin);

    int contador = 0;
    for(int i = 0; cien[i] != '\0'; i++) {
        if(cien[i] == 'A' || cien[i] == 'E' || cien[i] == 'I' || cien[i] == 'O' || cien[i] == 'U') {
            contador++;
        }
        else if(cien[i] == 'a' || cien[i] == 'e' || cien[i] == 'i' || cien[i] == 'o' || cien[i] == 'u') {
            contador++;
        }
    }

    printf("Vocales contadas: %d", contador);

    return 0;
}