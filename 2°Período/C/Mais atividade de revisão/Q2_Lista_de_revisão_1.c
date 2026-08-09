#include <stdio.h>
#include <stdlib.h>

int escrever_matriz(int **matriz, int linha, int coluna){
    int maiorvalor = -999999;
    for (int i=0; i<linha; i++){
        for (int j=0; j<coluna; j++){
            printf("Digite o valor da linha %d coluna %d: ", i, j);
            scanf ("%d", &matriz[i][j]);
            if (matriz[i][j] > maiorvalor){
                maiorvalor = matriz[i][j];
            }
        }
    }
    return maiorvalor;
}

void printar_matriz(int **matriz, int linha, int coluna, int resultado){
    printf("\n");
    for (int i=0; i<linha; i++){
        for (int j=0; j<coluna; j++){
            printf("%4d ", matriz[i][j]);
        }
        printf("\n");
    }
    printf("\nO maior valor da matriz e %d\n\n", resultado);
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

    int resultado = escrever_matriz(matriz, n , m);

    printar_matriz(matriz, n, m, resultado);


    for (int i=0; i<n; i++){
        free(matriz[i]);
    }
    free(matriz);
    matriz = NULL;

    return 0;
}