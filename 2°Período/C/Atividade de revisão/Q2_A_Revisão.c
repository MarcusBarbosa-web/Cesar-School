#include <stdio.h>

#define LINHAS 3
#define COLUNAS 3

void matriz3x3(int matriz[LINHAS][COLUNAS], int linhas);
int validacao(int matriz[LINHAS][COLUNAS]);

int main() {
    int matrizpronta[LINHAS][COLUNAS] = {
      {1, 3, 5}, {2, 4, 8}, {0, 7, 9}
    };
    int resposta = 0;

    matriz3x3(matrizpronta, LINHAS);
    resposta = validacao(matrizpronta);

    if (resposta==1){
        printf("Matriz Valida\n");
    }else{
        printf("Matriz Invalida\n");
    }

    return 0;
}

void matriz3x3(int matriz[LINHAS][COLUNAS], int linhas){

    int i, j; 

    for (i=0; i<linhas; i++ ){
        for (j=0; j<COLUNAS; j++){
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }
}

int validacao (int matriz[LINHAS][COLUNAS]){
    for (int i=0; i<LINHAS; i++){
        for (int j=0; j<COLUNAS - 1; j++){
            if (matriz[i][j] > matriz[i][j+1]){
                return 0;
            }
        }
    }
    return 1;
}