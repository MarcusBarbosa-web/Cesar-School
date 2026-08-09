#include <stdio.h>
#include <stdlib.h>

#define max 100

int maior_elemento(int m[][max], int linha, int coluna, int n){
    if(linha == n){
        return m[linha-1][coluna];
    }

    if(coluna == n){
        return maior_elemento(m, linha+1, 0, n);
    }

    int ultimo_menor = maior_elemento(m, linha, coluna+1, n);

    if(ultimo_menor < m[linha][coluna]){
        return m[linha][coluna];
    }else{
        return ultimo_menor;
    }
}

int main(){
    int n;
    scanf("%d", &n);
    int m[max][max];

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            scanf("%d", &m[i][j]);
        }
    }

    int resultado = maior_elemento(m, 0, 0, n);
    printf("Maior elemento: %d\n", resultado);

    return 0;
}