#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {

    FILE *fp = fopen(argv[1], "w");

    if(fp == NULL) {
        fprintf(stderr, "Error abriendo archivo");
    }
    int n = atoi((argv[2]));
    for(int i = 0; i < n; i++) {
        fprintf(fp, "%d\n", i+1);
    }
    fclose(fp);
}