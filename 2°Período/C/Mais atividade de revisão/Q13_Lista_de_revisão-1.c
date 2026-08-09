#include <stdio.h>
#include <stdlib.h>

int **criar_matriz(int n, int m){
    int **matriz;

    matriz = (int**) malloc(n * sizeof(int*));

    for (int i=0; i<n; i++){
        matriz[i] = (int*) malloc(m * sizeof(int));
    }

    return matriz;
}

int main(){
    int n, m;
    scanf("%d %d", &n, &m);

    int **matriz = criar_matriz(n, m);

    for (int i=0; i<n; i++){
        for (int j=0; j<m; j++){
            scanf("%d", &matriz[i][j]);
        }
    }

    for (int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }

    int soma=0;
    for (int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            soma += matriz[i][j];
        }
        printf("\nA soma da linha %d e de: %d\n", i+1, soma);
        soma = 0;
    }

    free(matriz);

    return 0;
}