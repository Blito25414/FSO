#include <stdio.h>

int main(void) {

    printf("Este programa te calcula la raiz cuadrada entera mas proxima a n.\n");
    printf("Introduzca n: ");

    int n;
    scanf("%d", &n);

    if(n < 0 || n > 4000) {
        printf("n debe pertenecer a [0,4000]\n");
    }

    else {
        int r = 0;
        while ((r+1)*(r+1) <= n) {
            r++;
        }
        printf("La raiz es %d.\n", r);
    }

    return 0;
}