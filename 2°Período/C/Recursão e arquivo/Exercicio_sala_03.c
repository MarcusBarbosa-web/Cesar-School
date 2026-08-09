#include <stdio.h>
#include <stdlib.h>

void inverter(int v[], int inicio, int fim){
    if (inicio >= fim){
        return;
    }else{
        int temp;
        temp = v[inicio];
        v[inicio] = v[fim];
        v[fim] = temp;
    }

    inverter(v, inicio + 1, fim - 1);
}

int main(){
    int n=0;
    scanf("%d", &n);
    int v[n];

    for (int i=0; i<n; i++){
        scanf("\n%d", &v[i]);
    }

    printf("\nValores antes: ");
    for (int i=0; i<n; i++){
        printf("%d ", v[i]);
    }

    inverter(v, 0, n-1);

    printf("\nValores depois: ");
    for (int i=0; i<n; i++){
        printf("%d ", v[i]);
    }

    return 0;
}