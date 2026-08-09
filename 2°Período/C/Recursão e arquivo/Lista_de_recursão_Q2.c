#include <stdio.h>
#include <stdlib.h>

int contar_pares(int v[], int n){
    if(n == 0){
        return 0;
    }

    int eh_par;
    if (v[n-1] %2 == 0){
        eh_par = 1;
    }else{
        eh_par = 0;
    }

    return contar_pares(v, n) + eh_par;

}

int main(){
    int n=0;
    scanf("%d", &n);
    int v[n];

    for (int i=0; i<n; i++){
        scanf("\n%d", &v[i]);
    }

    int resultado = contar_pares(v, n);
    printf("\nExistem %d numeros pares\n", resultado);

    return 0;
}