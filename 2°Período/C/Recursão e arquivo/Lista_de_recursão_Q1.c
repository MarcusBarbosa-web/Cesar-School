#include <stdio.h>
#include <stdlib.h>

int somar_digitos(int v[], int n){
    if (n == 0){
        return 0;
    }

    return v[n-1] + somar_digitos(v, n-1);
}

int main(){
    int n=0;
    scanf("%d", &n);
    int v[n];

    for(int i=0; i<n; i++){
        scanf("\n%d", &v[i]);
    }

    int resultado = somar_digitos(v, n);
    printf("\nA soma dos valores e: %d", resultado);

    return 0;
}