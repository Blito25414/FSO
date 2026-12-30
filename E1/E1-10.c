#include <stdio.h>
// Uso del printf con enteros
int main (void)
{
    int a = 5;
    int b = 6;
    int c = 44;

    printf("La suma de %d + %d es %d\n",a ,b , a + b);
    printf("%d en octal es %o y en hexadecimal %x\n",c ,c , c);
    return 0;
}