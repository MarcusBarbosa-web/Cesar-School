#include <stdio.h>
#include <stdlib.h>

void imprime_inverso(int v[], int inicio, int fim){
    if(inicio >= fim){
        return;
    }

    int temp = v[inicio];
    v[inicio] = v[fim];
    v[fim] = temp;

    imprime_inverso(v, inicio+1, fim-1);
}

int main(){
    int v[] = {1, 2, 3, 4, 5, 6, 7, 8};
    int fim = 7;
    int inicio = 0;

    imprime_inverso(v, inicio, fim);

    for(int i=0; i<8; i++){
        printf("%d ", v[i]);
    }

    return 0;
}