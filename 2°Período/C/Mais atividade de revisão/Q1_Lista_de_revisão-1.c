#include <stdio.h>
#include <stdlib.h>

void scanear_matriz(int **matriz, int linha, int coluna){
    for (int i=0; i<linha; i++){
        for (int j=0; j<coluna; j++){
            matriz[i][j] = i * coluna + j + 1;
        }
    }
}

void printar_matriz(int **matriz, int linha, int coluna){
    printf("\nPrintando a matriz %d X %d\n", linha, coluna);
    for (int i=0; i<linha; i++){
        for (int j=0; j<coluna; j++){
            printf("%4d ", matriz[i][j]);
        }
        printf("\n");
    }
}

int main(){
    int n, m;
    scanf("%d", &n);
    scanf("%d", &m);

    int **matriz;

    matriz = (int**) malloc(n * sizeof(int*));
    if (matriz == NULL){
        return 1;
    }

    for (int i=0; i<n; i++){
        matriz[i] = (int*) malloc(m * sizeof(int));
        if (matriz[i] == NULL){
            return 1;
        }
    }

    scanear_matriz(matriz, n, m);

    printar_matriz(matriz, n, m);

    for (int i=0; i<n; i++){
        free(matriz[i]);
    }
    free(matriz);
    matriz = NULL;

    return 0;
}