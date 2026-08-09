#include <stdio.h>

int matrizcompleta(int n, float matriz[n][n], float v[n]);

int main() {
    int N;
    printf("Digite o tamanho: ");
    scanf("%d", &N);

    float matriz[N][N];
    float v[N];

    for (int i=0; i<N; i++){
        for (int j=0; j<N; j++){
            printf("Digite o valor: [%d][%d]: ", i,j);
            scanf("%d", &matriz[i][j]);
        }
    }

    for (int i=0; i<N; i++){
        printf("Digite o valor: [%d]: ", i);
        scanf("%d", &v[i]);
    }

    int result = matrizcompleta(N, matriz, v);
    
}

int matrizcompleta(int n, float matriz[n][n], float v[n]){
    int indice=0;
    float menor_D;

    for (int j=0; j<n; j++){
        float soma=0.0;
        for (int i=0; i<n; i++){
            soma = matriz[i][j] * v[i];
        }
        if (j==0 || soma < menor_D){
            menor_D = soma;
            indice = j;
        }
    }
    return indice;
}