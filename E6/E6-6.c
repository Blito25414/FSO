#include <stdio.h>
#include <pthread.h>

void *fcontador(void *arg) {
    int *n = (int *) arg;
    for(int i = 0; i < 1000000; i ++) {
        *n += 1;
    }
    pthread_exit(NULL);
}

int main(void) {
    pthread_t tid[4];
    int contador = 0;

    for(int i = 0; i < 4; i ++) {
        pthread_create(&tid[i], NULL, fcontador,(void *) &contador);
    }

    for(int i = 0; i < 4; i ++) {
        pthread_join(tid[i], NULL);
    }
    printf("%d", contador);

    return 0;
}
