#include <stdio.h>
#include <sys/wait.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    int k = 0;
    char linea[256];
    char *argumentos[256];
    argumentos[0] = "./suma";
    printf("Introduce varios números: ");
    int i = 1;
    if (fgets(linea, sizeof(linea), stdin) != NULL) {
        char *token = strtok(linea, " \n");

        while (token != NULL) {
            argumentos[i] = token;
            token = strtok(NULL, " \n");
            i++;
        }
    }   
    argumentos[i] = NULL;

    pid_t pid = fork();

    if(pid == 0) {
        execvp("./suma", argumentos);
        exit(1);
    }

    else if(pid > 0) {
        int status;
        wait(&status);
        int c = WEXITSTATUS(status);
        if(c == 0) {
            printf("La suma ha sido satisfactoria\n");
        }
        else { printf("Ha ocurrido un error."); }
    }
    
    return 0;
}