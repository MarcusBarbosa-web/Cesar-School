#include <stdio.h>
#include <stdlib.h>
#include <math.h>

typedef struct PONTO{
    float x;
    float y;
}ponto;

float maior_distancia(ponto vetor[], int n);

int main(){
    int n;
    scanf("%d", &n);

    ponto vetor[n];

    for (int i=0; i<n; i++){
        scanf("%f", &vetor[i].x);
        scanf("%f", &vetor[i].y);
    }

    int resultado = maior_distancia(vetor, n);

    printf("\nA maior distância entre os pontos e: %.2f metros", resultado);

    return 0;
}

float maior_distancia(ponto vetor[], int n){
    float maior=0;

    for (int i=0; i<n; i++){
        for (int j=i+1; j<n; j++){

            float dx = vetor[i].x - vetor[j].x;
            float dy = vetor[i].y - vetor[j].y;

            float distancia = sqrt(dx * dx + dy * dy);

            if (distancia > maior){
                maior = distancia;
            }
        }
    }
    return maior;
}