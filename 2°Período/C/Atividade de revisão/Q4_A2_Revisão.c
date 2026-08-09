#include <stdio.h>

int matrizpronta(int n, int matriz[n][n]);

int main(){
    int n;
    scanf("%d", &n);

    int matriz[n][n];

    for (int i=0; i<n; i++){
        for (int j=0; j<n; j++){
            scanf("%d", &matriz[i][j]);
        }
    }

    int resposta = matrizpronta(n, matriz);
    printf("%d", resposta);

}

int matrizpronta(int n, int matriz[n][n]){
    int maior=0, indice=0;
    
    for(int i=0; i<n; i++){
        int contador=0;
        for (int j=0; j<n; j++){

            int agora = matriz[i][j];
            int dps = matriz[i][j+1];

            if (agora != 0 && dps != 0){
                if ((agora > 0 && dps < 0) || (agora < 0 && dps > 0)){
                    contador += 1;
                }
            }
        }
        if (contador > maior){
            maior = contador;
            indice = i;
        }
    }
    return indice;
}