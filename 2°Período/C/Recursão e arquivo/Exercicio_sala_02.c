#include <stdio.h>
#include <stdlib.h>

int maior_valor(int v[], int n){
    if(n == 1){
        return v[0];
    }

    int ultimo_menor = maior_valor(v, n -1);

    if (ultimo_menor < v[n - 1]){
        return v[n - 1];
    }else{
        return ultimo_menor;
    }
    
}

int main(){
    int n=0;
    scanf("%d", &n);
    int v[n];

    for(int i=0; i<n; i++){
        scanf("\n%d", &v[i]);
    }

    printf("O maior valor e: %d\n", maior_valor(v, n));

    return 0;
}