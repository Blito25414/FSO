#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct Nodo {
    int dato;
    struct Nodo* sig;
} Nodo;

void insertarInicio(Nodo** cabeza, int valor) {
    Nodo *nuevo = (Nodo *) malloc(sizeof(Nodo));
    if(nuevo != NULL) {
        nuevo->dato = valor;
        nuevo->sig = *cabeza;
        *cabeza = nuevo;
    }
}

void imprimirNodos(Nodo *cabeza) {
    Nodo *indice = cabeza;
    while(indice != NULL) {
        printf("%d -> ", indice->dato);
        indice = indice->sig;
    }
    printf("NULL\n");
}

void liberarLista(Nodo *cabeza) {
    Nodo *indice = cabeza;
    while(indice != NULL) {
        Nodo *aux = indice;
        indice = indice->sig;
        free(aux);
    }
}

int main(void) {

    srand(time(NULL));
    int n;

    printf("Introduzca un número: ");
    scanf("%d", &n);
    while(n < 1) {
        printf("EL número debe ser mayor que 1.");
        printf("Introduzca un número: ");
        scanf("%d", &n);
    }

    Nodo *cabeza = NULL;
    for(int i = 0; i < n; i++) {
        int valor = rand() % 100;
        insertarInicio(&cabeza, valor);
    }

    imprimirNodos(cabeza);
    liberarLista(cabeza);

    
    return 0;
}