#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(void) {

    char a[256];
    printf("Escribe una palabra: ");
    scanf("%s", a);

    char *argumentos[] = {"validar", a, NULL};

    pid_t pid = fork();

    if(pid == 0) {
        execvp("./validar", argumentos);
        exit(1);
    }

    else if(pid > 0) {
        int status;
        wait(&status);
        int c = WEXITSTATUS(status);
        if(c == 0) {
            printf("La palabra es correcta.\n");
        }
        else {
            printf("La palabra es incorrecta.\n");
        }
    }
    
   return 0;
}