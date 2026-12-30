#include <stdio.h>
#include <semaphore.h>
#include <pthread.h>

#define N 4
#define M 5
sem_t mutex;
int siguiente_id = 1;

void *fid(void *arg) {
    int n = *(int *) arg;
    for(int i = 0; i < M; i++) {
        sem_wait(&mutex);
        int id = siguiente_id;
        siguiente_id ++;
        printf("Hilo %d, mensaje numero %d.\n", n, id);
        sem_post(&mutex);

       
    }

    pthread_exit(NULL);
}

int main(void) {
    pthread_t tid[N];
    sem_init(&mutex, 0, 1);

    for(int i = 0; i < N; i ++) {
        pthread_create(&tid[i], NULL, fid, &tid[i]);
    }

    for(int i = 0; i < N; i ++) {
        pthread_join(tid[i], NULL);
    }

    sem_destroy(&mutex);

    return 0;
}