#include <stdio.h>
#include <stdlib.h>

int **criar_matriz(int n, int m){
    int **matriz;

    matriz = (int**) malloc(n * sizeof(int*));

     for (int i=0; i<n; i++){
        matriz[i] = (int *) malloc(m * sizeof(int));
     }

     return matriz;
}

int main(){
    int n, m;
    scanf("%d %d", &n, &m);

    int **matriz = criar_matriz(n, m);

    for(int i=0; i<n; i++){
        for (int j=0; j<m; j++){
            scanf("%d", &matriz[i][j]);
        }
    }

    int soma=0;
    for(int i=0; i<n; i++){
        for (int j=0; j<m; j++){
            soma += matriz[i][j];
        }
    }

    printf("\n");
    for(int i=0; i<n; i++){
        for (int j=0; j<m; j++){
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }

    printf("\nA soma de todos os valores da matriz e de: %d\n", soma);

    free(matriz);

    return 0;
}