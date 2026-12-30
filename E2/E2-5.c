#include <stdio.h>

float media(float array[]) {
    float suma = 0.0;
    for(int i = 0; i < 10; i++) {
        suma += array[i];
    }

    return suma / 10;
}

int main(void) {

    float array[10];

    for(int i = 0; i < 10; i++) {
        printf("Introduzca una nota [%d/10]: ", i+1);
        scanf("%f", &array[i]);
    }

    printf("Nota media de las 10 notas: %.2f", media(array));

    return 0;
}

