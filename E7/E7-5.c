#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>
#include <stdlib.h>
#include <unistd.h>

#define K 3
#define N 5

sem_t tunel;
sem_t mutex;
int coches_dentro = 0;

void *fcoche(void *arg) {
    int id = *(int *) arg;

    sleep(rand()%3);
    sem_wait(&tunel);

    sem_wait(&mutex);
    coches_dentro ++;
    printf("Coche %d entra. Coches dentros: %d.\n", id, coches_dentro);
    sem_post(&mutex);

    sleep(rand()%10);

    sem_wait(&mutex);
    coches_dentro --;
    printf("Coche %d sale. Coches dentros: %d.\n", id, coches_dentro);
    sem_post(&mutex);

    sem_post(&tunel);

    pthread_exit(NULL);
}

int main(void) {

    int id[N];
    for(int i = 0; i <= N; i ++) {
        id[i] = i+1;
    }
    pthread_t tid[N];

    sem_init(&tunel, 0, K);
    sem_init(&mutex, 0 ,1);

    for(int i = 0; i < N; i ++) {
        pthread_create(&tid[i], NULL, fcoche,  &id[i]);
    }

    for(int i = 0; i < N; i ++) {
        pthread_join(tid[i], NULL);
    }

    sem_destroy(&tunel);
    sem_destroy(&mutex);

    return 0;
}