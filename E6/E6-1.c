#include <stdio.h>
#include <pthread.h>

void *imprimir(void *arg) {
    int n;
    n = *((int *) arg);
    for(int i = 0; i < 100; i ++) {
        for(int j = 0; j < n; j ++) {
            printf("\t");
        }
        printf("%d%02d\n", n, i);
    }

    pthread_exit(NULL);
}

int main(void) {
    pthread_t tid[4];
    int num[4];

    for(int i = 0; i < 4; i ++) {
        num[i] = i;
    }

    for(int i = 0; i < 4; i ++) {
        pthread_create(&tid[i], NULL, imprimir, (void *) &num[i]);
    }

    for(int i = 0; i < 4; i ++) {
        pthread_join(tid[i], NULL);
    }

    return 0;
}