#include <stdio.h>
#include <stdlib.h>

#define max 100

int somalinha(int v[][max], int linha, int coluna , int n){
    if(coluna < 0){
        return 0;
    }

    return v[linha][coluna] + somalinha(v, linha, coluna-1, n);
}

int main(){
    int n;
    scanf("%d", &n);
    int v[max][max];

    for(int i=0; i<n; i++){
        for (int j=0; j<n; j++){
            scanf("\n%d", &v[i][j]);
        }
    }

    for(int i=0; i<n; i++){
        int resultado = somalinha(v, i, n-1, n);
        printf("\nlinha: %d soma: %d", i, resultado);
    }

    return 0;
}