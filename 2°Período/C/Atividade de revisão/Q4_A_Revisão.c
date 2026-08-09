#include <stdio.h>

int matrizquadrada(int n, int matriz[n][n]);

int main() {
    int indice_valor=0;

    int n = 3;
    int matriz3x3[3][3] = {
        {4, -2, 3},{-1, -2, 6},{7, 8, 9}
    };

    indice_valor = matrizquadrada(n, matriz3x3);
    printf("Linha com mais mudanca %d\n", indice_valor);

    return 0;
}

int matrizquadrada(int n, int matriz[n][n]){
    int maior=-1, indice=0;

    for (int i=0; i<n; i++){
        int contador=0;
        for (int j=0; j<n-1; j++){
            int atual = matriz[i][j];
            int dps = matriz[i][j+1];

            if ((atual > 0 && dps < 0) || (atual < 0 && dps > 0)){
                contador += 1;
            }
        }
        if (contador > maior){
            maior = contador;
            indice = i;
        }
    }
    return indice;
}