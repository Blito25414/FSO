#include <stdio.h>

typedef struct {
    char nombre[30];
    int edad;
} Persona;

void cumple_anios(Persona *p) {
    p -> edad = p -> edad + 1;
}

void cumple_anios_copia(Persona p) {
    p.edad = p.edad + 1;
}

int main(void) {

    Persona persona = {"Pedro", 22};
    
    printf("Inicial: Nombre -> %s, edad -> %d\n", persona.nombre, persona.edad);

    cumple_anios(&persona);
    printf("Despues de cumple años por referencia: Nombre -> %s, edad -> %d\n", persona.nombre, persona.edad);

    cumple_anios_copia(persona);
    printf("Despues de cumple años por valor: Nombre -> %s, edad -> %d\n", persona.nombre, persona.edad);


    return 0;
}