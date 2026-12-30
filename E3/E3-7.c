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

int sumaLista(Nodo* cabeza) {
    int sum = 0;
    Nodo *indice = cabeza;
    while(indice != NULL) {
        sum += indice->dato;
        Nodo *aux = indice;
        indice = indice -> sig;
    }
    return sum;
}

int contarNodos(Nodo* cabeza) {
    int cont = 0;
    Nodo *indice = cabeza;
    while(indice != NULL) {
        Nodo *aux = indice;
        indice = indice -> sig;
        cont ++;
    }
    return cont;
}

int contarMayoresQue(Nodo* cabeza, int umbral) {
    int numUmbral = 0;
    Nodo *indice = cabeza;
    while(indice != NULL) {
        if(indice -> dato > umbral) {
            numUmbral ++;
        }
        Nodo *aux = indice;
        indice = indice->sig;
    }
    return numUmbral;
}

void eliminarValor(Nodo** cabeza, int valor) {
    if((*cabeza)->dato == valor) {
        Nodo* aux = *cabeza;
        *cabeza = (*cabeza)->sig;
        free(aux);
        return;
    }
    Nodo *anterior = *cabeza;
    Nodo *actual = (*cabeza)->sig;
    while(actual != NULL) {
        if(actual -> dato == valor) {
            anterior->sig = actual->sig;
            free(actual);
            return;
        }
        anterior = actual;
        actual = actual->sig;
    }
}

int main(void) {

    srand(time(NULL));
    int n, umbral, valor;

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
    printf("Hay %d nodos.\n", contarNodos(cabeza));
    printf("Suma de los nodos: %d.\n", sumaLista(cabeza));

    printf("Introduce un umbral: ");
    scanf("%d", &umbral);
    int numUmbral = contarMayoresQue(cabeza, umbral);
    if(numUmbral != 0) {
        printf("Número(s) mayor(es) que el umbral (%d): %d.\n", umbral, numUmbral);
    }
    else { printf("No hay ningún número mayor que el umbral (%d).\n", umbral); }

    printf("Introduce un número para borrar de la lista: ");
    scanf("%d", &valor);
    printf("Nueva lista: \n");
    eliminarValor(&cabeza, valor);
    imprimirNodos(cabeza);

    liberarLista(cabeza);

    return 0;
}