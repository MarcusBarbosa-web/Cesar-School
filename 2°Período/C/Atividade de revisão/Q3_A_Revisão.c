#include <stdio.h>

void numerossequeciais(int v[], int n);
int numeroslimpos(int v[], int n, int limpo[]);

int main() {

    int x;
    printf("Digite quantos numeros terao:\n");
    scanf("%d", &x);
    
    int v[x];
    numerossequeciais(v, x);

    for (int i=0; i<x; i++){
        printf("%d ", v[i]);
    }
    printf("\n");

    int limpo[x];
    int valor_limpo = numeroslimpos(v, x, limpo);

    for (int i=0; i<valor_limpo; i++){
        printf("%d ", limpo[i]);
    }
    printf("\n");

    printf("Retorno: %d\n", valor_limpo);

    return 0;
}

void numerossequeciais(int v[], int n){

    for (int i=0; i<n; i++){
        scanf("%d", &v[i]);
    }
}

int numeroslimpos(int v[], int n, int limpo[]){
    int j=0;
    limpo[j++] = v[0];

    for (int i=1; i<n; i++){
        if (v[i] != v[i-1]){
            limpo[j++] = v[i];
        }
    }return j;
}