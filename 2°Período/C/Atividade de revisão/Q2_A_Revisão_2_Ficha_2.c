#include <stdio.h>

void separatransa(float *valores, int n, float *positivos, float *negativos, int *contposit, int *contnegat);

int main(){
    int n;
    scanf("%d", &n);
    float valores[n];

    float positivos[n], negativos[n];
    int quantposit=0, quantnegat=0;

    for (int i=0; i<n; i++){
        scanf("%f", &valores[i]);
    }

    separatransa(valores, n, positivos, negativos, &quantposit, &quantnegat);

    printf("\nQuantidade positivos = %d\nQuantidade negativos = %d\n\n", quantposit, quantnegat);

    printf ("Positivos\n");
    for (int i=0; i<quantposit; i++){
        printf("%.2f\n", positivos[i]);
    }
    printf("Negativos");
    for (int i=0; i<quantnegat; i++){
        printf("\n%.2f", negativos[i]);
    }

    return 0;
}

void separatransa(float *valores, int n, float *positivos, float *negativos, int *contposit, int *contnegat){

    for (int i=0; i<n; i++){
        if (*valores > 0){
            *positivos = *valores;
            (*contposit)++;
            positivos++;
        }
        else if (*valores < 0){
            *negativos = *valores;
            (*contnegat)++;
            negativos++;
        }
        valores++;
    }
}