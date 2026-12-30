#include <stdio.h>

int main(void) {

    float num1, num2, num3;

    printf("Este programa permite calcular la media de 3 numeros.\n");
    printf("Introduzca el primer numero: ");
    scanf("%f", &num1);
    printf("Introduzca el segundo numero: ");
    scanf("%f", &num2);
    printf("Introduzca el tercer numero: ");
    scanf("%f", &num3);

    float media = (num1+num2+num3)/3;

    printf("La media es: %.3f\n", media);

    return 0;
}