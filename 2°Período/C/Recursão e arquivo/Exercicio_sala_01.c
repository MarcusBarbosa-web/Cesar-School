#include <stdio.h>
#include <stdlib.h>

int soma_elementos(int v[], int n){
    if (n == 0){
        return 0;
    }

    return v[n-1] + soma_elementos(v, n-1);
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

    int resultado = soma_elementos(v, n);

    printf("\nA soma dos elementos digitados e %d", resultado);


    return 0;
}