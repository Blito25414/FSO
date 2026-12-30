#include <stdio.h>
#include <pthread.h>
#include <stdlib.h>
#include <semaphore.h>

typedef struct {
    int *num;
    int  inicio;
    int fin;
    int tid;
} Hilo;

long suma = 0;
sem_t mutex;

void *sumar(void *arg) {
    Hilo *p;
    p = (Hilo *) arg;

    for(int i = p->inicio; i < p->fin; i ++) {
        sem_wait(&mutex);
        suma += p->num[i];
        sem_post(&mutex);
    }

    pthread_exit(NULL);
}

int main(void) {
    sem_init(&mutex, 0, 1);
    int n;
    printf("Escriba el número de hilos: ");
    scanf("%d", &n);

    Hilo *hilo = malloc(n * sizeof(Hilo));
    pthread_t *tid = malloc(n *sizeof(pthread_t));
    int *num = malloc(40000 * sizeof(int));
    for(int i = 0; i < 40000; i ++) {
        num[i] = 1;
    }

    int division = 40000/n;
    int resto = 40000%n;

    for(int i = 0; i < n; i ++) {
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

    
    printf("Suma total: %ld", suma);

    free(hilo);
    free(tid);
    free(num);

    sem_destroy(&mutex);
    return 0;
}