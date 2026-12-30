#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(void) {
    
    int a;

    printf("Escribe un número: ");
    scanf("%d", &a);

    char num[10];
    sprintf(num, "%d", a);

    char *argumentos[] = { "par", num, NULL};

    pid_t pid = fork();

    if(pid == -1) {
        fprintf(stderr, "Error al crear proceso hijo.\n");
        exit(1);
    }

    if(pid == 0) {
        execvp("./par", argumentos);
        exit(1);
    }

    else if(pid > 0) {
        int status;
        wait(&status);
        int c = WEXITSTATUS(status);
        if(c == 0) {
            printf("El número es par.\n");
        }
        else { printf("El número es impar.\n"); }
    }
    return 0;
}