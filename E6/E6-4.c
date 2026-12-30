#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

void *esperar(void * arg) {
    sleep(2);
    printf("El hilo ha finalizado correctamente.\n");
    pthread_exit(NULL);
}

int main(void) {

    pthread_t tid;
    pthread_create(&tid, NULL, esperar, NULL);

    pthread_join(tid, NULL);
    
    return 0;
}