#include <stdio.h>

void maximo_minimo(int *numeros, int tamano, int *max, int *min) {
    *max = numeros[0];
    *min = numeros[0];
    for(int i = 1; i < tamano; i++) {
        if(numeros[i] > *max) {
            *max = numeros[i];
        }
        if(numeros[i] < *min) {
            *min = numeros[i];
        }
    }
}

int main(void) {

    int numeros[] = {1, 4 ,1 , 7, 5, 0, 11, 5, 6};
    int tamano = sizeof(numeros) / sizeof(numeros[0]);

    int max, min;

    maximo_minimo(numeros, tamano, &max, &min);

    printf("Maximo: %d\n", max);
    printf("Minimo: %d\n", min);

    return 0;
}