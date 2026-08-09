#include <stdio.h>
#include <stdlib.h>

int esta_no_vetor(int v[], int n, int x){
    if(n == 0){
        return 0;
    }

    if(v[n-1] == x){
        return 1;
    }

    return esta_no_vetor(v, n-1, x);
}

int main(){
    int n;
    printf("Digite a quantidade: ");
    scanf("%d", &n);
    int v[n];

    for(int i=0; i<n; i++){
        printf("Digite o valor %d: ", i);
        scanf("%d", &v[i]);
    }

    int x;
    printf("Digite o valor a ser buscado: ");
    scanf("%d", &x);


    int resultado = esta_no_vetor(v, n, x);
    if (resultado == 1){
        printf("\nTem esse valor\n");
    }else{
        printf("\nNao tem esse valor\n");
    }


    return 0;
}