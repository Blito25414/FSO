#include <stdio.h>

int main(void) {

    int matriz[3][3];

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            printf("Introduce el valor de la fila %d y columna %d: ", i,j);
            scanf("%d", &matriz[i][j]);
        }
    }

    for(int i = 0; i < 3; i++) {
        int suma = 0;
        for(int j = 0; j < 3; j++) {
            suma += matriz[i][j];
        }
        printf("Suma de la fila %d: %d\n", i, suma);
    }

    for(int i = 0; i < 3; i++) {
        int suma = 0;
        for(int j = 0; j < 3; j++) {
            suma += matriz[j][i];
        }
        printf("Suma de la columna %d: %d\n", i, suma);
    }

    return 0;
}