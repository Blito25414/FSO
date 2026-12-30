#include <stdio.h>

int main(void) {
    
    int n;

    printf("Este programa permite calcular los primeros n numeros de fibonacci.\n");
    printf("Introduzca el numero de posiciones (n): ");

    scanf("%d", &n);
    
    if (n > 50 || n < 1) {
        printf("El numero debe ser menor que 50\n");
    }
    
    else {

        long a = 0;
        long b = 1;
        long siguiente;

        for (int i = 0; i < n; i++) {
            printf("%ld ", a);
            siguiente = a+b;
            a = b;
            b = siguiente;
        }
        printf("\n");
    }

    return 0;
}