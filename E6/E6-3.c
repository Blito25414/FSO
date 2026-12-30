#include <stdlib.h>
#include <stdio.h>
#include <pthread.h>

#define REPES 4

typedef struct {
    int id;
    int repeticiones;
} Datos;

void *imprimir(void * arg) {
    Datos *d = (Datos *) arg;

    for(int i = 0; i < d->repeticiones; i ++) {
        printf("Hilo %d | repeticion %d\n", d->id, i+1);
    }

    pthread_exit(NULL);
}

int main(void) {

    pthread_t tid[3];
    Datos datos[3];

    for(int i = 0; i < 3; i ++) {
        datos[i].id = i;
        datos[i].repeticiones = REPES;
        pthread_create(&tid[i], NULL, imprimir, (void *) &datos[i]);
    }

    for(int i = 0; i < 3; i ++) {
        pthread_join(tid[i], NULL);
    }

    return 0;
}