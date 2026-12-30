#include <stdio.h>
#include <pthread.h>
#include <unistd.h>
#include <string.h>

void *funcion(void *arg) {
    for(int i = 10; i > 0; i --) {
        printf("%d\n", i);
        sleep(1);
    }
    pthread_exit(NULL);
}

int main(void) {

    pthread_t tid;

    pthread_create(&tid, NULL, funcion, NULL);

    char a[256];
    printf("Escribe una palabra: ");
    scanf("%s", a);

    while(strcmp(a, "fin") != 0) {
        printf("%s\n", a);
        printf("Escribe una palabra: ");
        scanf("%s", a);
    }

    pthread_join(tid, NULL);

    return 0;
}