#include <stdio.h>

int main(void) {

    int num;
    char letras[] = "TRWAGMYFPDXBNJZSQVHLCKE";

    printf("Este programa determina la letra del DNI.\n");
    printf("Introduzca el numero del DNI: ");

    scanf("%d", &num);

    if (num < 1 || num > 99999999) {
        printf("Numero de DNI invalido");
    }
    
    else {
        char letra = letras[num%23]; 
        printf("Al DNI %d le corresponde la letra %c\n", num, letra);
    }

    return 0;
}