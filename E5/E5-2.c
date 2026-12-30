#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(void) {
    for(int i = 0; i < 4; i++) {
        pid_t pid = fork();

        if (pid == -1) {
            printf("Error en la creación de proceso hijo.\n");
            exit(1);
        }
        
        else if (pid == 0) {
            for(int j = 0; j < 100; j ++) {
                for(int t = 0; t < i; t ++) {
                    printf("\t");
                }
                printf("%d%02d\n", i, j);
            }
            exit(0);
        }
    }
   
    for(int i = 0; i < 4; i++) {
        wait(NULL);
    }   
    printf("Proceso padre: PID: %d\n", getpid()); 

    return 0;
}