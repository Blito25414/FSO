#include <stdio.h>

int main(void) {

    float op1,op2;
    char op;

    printf("Escriba una operacion [+ - * /]: ");

    if(scanf("%f %c %f", &op1, &op, &op2) == 3) {
        switch(op) {
            case '+':
                printf("Resultado: %.3f\n", op1+op2);
                break;
            case '-':
                printf("Resultado: %.3f\n", op1-op2);
                break;
            case '*':
                printf("Resultado: %.3f\n", op1*op2);
                break;
            case '/':
                if(op2 == 0) {
                    printf("No se puede dividir entre 0.\n");
                }
                else {
                    printf("Resultado: %.3f\n", op1/op2);
                }
                break;
            default:
                printf("Operador no permitido.\n");
        }
    }

    else {
        printf("No se ha leido correctamente.\n");
    }

    return 0;
}