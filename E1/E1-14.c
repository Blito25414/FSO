#include <stdio.h>

int main(void) {

    printf("Producto          Precio          Descuento          Precio final\n");
    printf("-----------------------------------------------------------------\n");

    char nombre1[] = "Cafe molido";
    char nombre2[] = "Te negro";
    char nombre3[] = "Chocolate";

    float precio1 = 4.95;
    float precio2 = 3.5;
    float precio3 = 6.25;

    float descuento1 = 10;
    float descuento2 = 5;
    float descuento3 = 15;

    float total1 = precio1*(1-(descuento1/100));
    float total2 = precio2*(1-(descuento2/100));
    float total3 = precio3*(1-(descuento3/100));

    printf("%s        %.2f             %.2f %%             %.2f\n", nombre1, precio1, descuento1, total1);
    printf("%s           %.2f              %.2f %%             %.2f\n", nombre2, precio2, descuento2, total2);
    printf("%s          %.2f             %.2f %%             %.2f\n", nombre3, precio3, descuento3, total3);
    printf("-----------------------------------------------------------------\n");

    return 0;
}