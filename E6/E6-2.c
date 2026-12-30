#include <stdio.h>
#include <pthread.h>
#include <stdlib.h>

typedef struct {
    int *num;
    int  inicio;
    int fin;
    long *resultados;
    int tid;
} Hilo;

void *sumar(void *arg) {
    Hilo *p;
    p = (Hilo *) arg;

    int suma = 0;

    for(int i = p->inicio; i < p->fin; i ++) {
        suma += p->num[i];
    }

    p->resultados[p->tid] = suma;
    pthread_exit(NULL);
}

int main(void) {
    
    int n;
    printf("Escriba el número de hilos: ");
    scanf("%d", &n);

    Hilo *hilo = malloc(n * sizeof(Hilo));
    long *resultados = malloc(n * sizeof(long));
    pthread_t *tid = malloc(n *sizeof(pthread_t));
    int *num = malloc(40000 * sizeof(int));
    for(int i = 0; i < 40000; i ++) {
        num[i] = 1;
    }

    int division = 40000/n;
    int resto = 40000%n;

    for(int i = 0; i < n; i ++) {
        hilo[i].resultados = resultados;
        hilo[i].num = num;
        hilo[i].inicio = division*i;
        if(i == n-1) {
            hilo[i].fin = (division*(i+1))+resto;
        }
        else { hilo[i].fin = division*(i+1); }
        hilo[i].tid = i;
        
        pthread_create(&tid[i], NULL, sumar, (void *) &hilo[i]);
    }

    for(int i = 0; i < n; i ++) {
        pthread_join(tid[i], NULL);
    }

    int sumat = 0;
    for(int i = 0; i < n; i ++) {
        sumat += resultados[i];
    }
    printf("Suma total: %d", sumat);

    free(hilo);
    free(resultados);
    free(tid);
    free(num);

    return 0;
}