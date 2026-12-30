#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>

sem_t mutex;
long contador = 0;

void *fcontador(void *arg) {
    long *n = (long *) arg;
    for(int i = 0; i < 1000000; i ++) {
        sem_wait(&mutex);
        *n += 1;
        sem_post(&mutex);
    }
    pthread_exit(NULL);
}

int main(void) {
    pthread_t tid[4];

    sem_init(&mutex, 0, 1);

    for(int i = 0; i < 4; i ++) {
        pthread_create(&tid[i], NULL, fcontador,(void *) &contador);
    }

    for(int i = 0; i < 4; i ++) {
        pthread_join(tid[i], NULL);
    }
    printf("%ld", contador);

    sem_destroy(&mutex);
    return 0;
}