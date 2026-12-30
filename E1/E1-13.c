#include <stdio.h> 

int main(void) {

    printf("====================================\n");
    printf("              PRODUCTO              \n");
    printf("====================================\n");

    char nombre[] = "Cafe molido";
    float precio = 4.95;
    int cantidad = 3;
    float descuento = 15.5;
    float total = (precio*cantidad)*(1-(descuento/100));

    printf("Nombre:        %s\n", nombre);
    printf("Precio:        %.2f euros\n", precio);
    printf("Cantidad:      %d unidades\n", cantidad);
    printf("Descuento:     %.2f %%\n", descuento);
    printf("Total:         %.2f euros\n", total);
    printf("====================================\n");

    return 0;
}