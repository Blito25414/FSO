#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

int main(int args, char *argv[]) {

    for(int i = 1; i < args; i++) {
        for(int j = 0; j < strlen(argv[i]); j ++) {
            if(!isdigit(argv[i][j])) {
                exit(1);
            }
        }
    }

    return 0;
}