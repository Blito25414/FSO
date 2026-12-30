#include <stdio.h>

int main(void) {
    
    int a = 10;
    int b = 15;

    int *p1 = &a;
    int *p2 = &b;

    if(*p1 == *p2) {
        printf("*p1 y *p2 son iguales.\n");
    }
    else { printf("*p1 y *p2 no son iguales.\n"); }

    if(p1 == p2) {
        printf("p1 y p2 son iguales.\n");
    }
    else { printf("p1 y p2 no son iguales.\n"); }

    p2 = p1;

    if(*p1 == *p2) {
        printf("*p1 y *p2 son iguales.\n");
    }
    else { printf("*p1 y *p2 no son iguales.\n"); }

    if(p1 == p2) {
        printf("p1 y p2 son iguales.\n");
    }
    else { printf("p1 y p2 no son iguales.\n"); }

    return 0;
}