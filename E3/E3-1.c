#include <stdio.h>
#include <stdlib.h>

void calcularEstadisticasB(int* v, int n, float* media, int* maximo, int* minimo) {
    int suma = 0;
    int *p = v;

    *maximo = *p;
    *minimo = *p;

    for(int i = 0; i < n; i++) {
        suma += *p;
        if(*maximo < *p) {
            *maximo = *p;
        }
        if(*minimo > *p) {
            *minimo = *p; 
        }
        p++;
    }
    
    *media = (float)suma / n;

}

void calcularEstadisticasA(int* v, int n, float* media, int* maximo, int* minimo) {
    int suma = 0;
    for(int i = 0; i < n; i++) {
        suma += v[i];
    }
    *media = (float)suma / n;

    *maximo = v[0];
    *minimo = v[0];

    for(int i = 1; i < n; i++) {
        if(v[i] > *maximo) {
            *maximo = v[i];
        }
        if(v[i] < *minimo) {
            *minimo = v[i];
        }
    }
}

int main(void) {

    int tam = 0;
    printf("Introduzca un numero [>0]: ");
    scanf("%d", &tam);
    while(tam <= 0) {
        printf("Introduzca un numero [>0]: ");
        scanf("%d", &tam);
    }

    int *v = NULL;
    v = (int *) malloc(tam * sizeof(int));
    if (v == NULL) {
        fprintf(stderr, "Error asignando memoria.\n");
        return 1;
    }

    for(int i = 0; i < tam; i++) {
        printf("Introduce un número [%d/%d]: ",i+1, tam);
        scanf("%d", &v[i]);
    }

    float media; 
    int max, min;
    calcularEstadisticasB(v, tam, &media, &max, &min);
    printf("Media: %.2f\n", media);
    printf("Máximo: %d\n", max);
    printf("Mínimo: %d\n", min);

    free(v);
    return 0;
}