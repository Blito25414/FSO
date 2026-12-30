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
            printf("Proceso hijo %d | PID: %d | PID Padre: %d\n", i, getpid(), getppid());
            if (i == 0) {
                pid_t pid = fork();

                if(pid == 0) {
                    printf("Proceso nieto del hijo 0 | PID: %d | PID Padre: %d\n", getpid(), getppid());
                    exit(0);
                }
                
                else { wait(NULL); }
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