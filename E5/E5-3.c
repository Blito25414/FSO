#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(void) {
    for(int i = 0; i < 4; i ++) {
        pid_t pid = fork();
        printf("Iteración: %d | PID: %d\n", i, getpid());
    }

    return 0;
}