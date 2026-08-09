#include <stdio.h>

int main(void) {
    int R, C;
    scanf("%d %d", &R, &C);

    int mat[50][50];
    int soma[50], somas, maior=0, indice=0;

    for (int i=0; i<50; i++){
        somas = 0;
        for (int j=0; j<50; j++){
            scanf("%d", &mat[i][j]);
            somas += C;
            if(somas > maior){
                maior = somas;
                indice = j;
            }
            else if (somas == maior){
                if (indice > j){
                    indice = j;
                }
            }
        }
        for (R=0; R<50; R++){
            soma[50] += somas;
        }
    }

    printf("%d ", soma[50]);

    if (somas == maior){
        printf("O indice da linha com maior soma é a %d", indice);
    }
    else{
        printf("A linha com maior soma é a %d\n", maior);
    }

    return 0;
}