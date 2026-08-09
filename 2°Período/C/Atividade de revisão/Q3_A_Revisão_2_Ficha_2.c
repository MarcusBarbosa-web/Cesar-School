#include <stdio.h>

int substitui(float *valores, int n, float minimo, float maximo, float substituto);

int main(){
    int n;
    float minimo, maximo, substituto;
    scanf("%d", &n);

    float valores[n];
    for (int i=0; i<n; i++){
        scanf("%f", &valores[i]);
    }

    printf("minimo\n");
    scanf("%f", &minimo);
    printf("maximo\n");
    scanf("%f", &maximo);
    printf("substituto\n");
    scanf("%f", &substituto);

    int resultado = substitui(valores, n, minimo, maximo, substituto);

    for (int i=0; i<n; i++){
        printf("\n%.2f", valores[i]);
    }
    printf("\nRetorno = %d", resultado);

    return 0;
}

int substitui(float *valores, int n, float minimo, float maximo, float substituto){
    int contador=0;

    for (int i=0; i<n; i++){
        if (*valores < minimo){
            *valores = substituto;
            contador++;
        }
        else if (*valores > maximo){
            *valores = substituto;
            contador++;
        }
        valores++;
    }
    return contador;
}