#include <stdio.h>
#include <semaphore.h>
#include <pthread.h>

#define N 4
sem_t turno_A;
sem_t turno_B;

void *fturnoA(void *arg) {
    for(int i = 1; i <= N; i ++) {
        sem_wait(&turno_A);
        printf("Turno A, vuelta %d.\n", i);
        sem_post(&turno_B);
    }
}

void *fturnoB(void *arg) {
    for(int i = 1; i <= N; i ++) {
        sem_wait(&turno_B);
        printf("Turno B, vuelta %d.\n", i);
        sem_post(&turno_A);
    }

    pthread_exit(NULL);
}

int main(void) {
    pthread_t tidA;
    pthread_t tidB;

    sem_init(&turno_A, 0, 1);
    sem_init(&turno_B, 0, 0);

    pthread_create(&tidA, NULL, fturnoA, NULL);
    pthread_create(&tidB, NULL, fturnoB, NULL);

    pthread_join(tidA, NULL);
    pthread_join(tidB, NULL);

    sem_destroy(&turno_A);
    sem_destroy(&turno_B);

    return 0;
}