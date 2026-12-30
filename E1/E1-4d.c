#include <stdio.h>

int main(void) {

    int segundos;

    printf("Este programa permite calular los dias, horas, minutos y segundos.\n");
    printf("Introduzca el numero de segundos: ");
    
    scanf("%d", &segundos);

    printf("%d segundo(s) son:\n", segundos);

    int dias = segundos / (24*3600);
    int horas = (segundos % (24*3600))/3600;
    int minutos = (segundos % 3600)/60;
    int segundos1 = segundos % 60;

    printf("%d dia(s)\n", dias);
    printf("%d hora(s)\n", horas);
    printf("%d minuto(s)\n", minutos);
    printf("%d segundo(s)\n", segundos1);

    return 0;
}