#include <stdio.h>
#include <stdlib.h>

int *criarvetor(int n){
    int *vetor;
    vetor = (int*) malloc(n * sizeof(int));
    if (vetor == NULL){
        return 1;
    }

    return vetor;
}

int main(){
    int n;
    scanf("%d", &n);
    
    int *vetor1 = criarvetor(n);

    int i;
    for(i = 0; i<n; i++){
        scanf("%d", &vetor1[i]);
    }

    int *vetor2 = criarvetor(n);

    for (i = 0; i <n; i++){
        vetor2[i] = vetor1[n - 1 - i];
    }

    for (int j=0; j<n; j++){
        printf("%d ", vetor2[j]);
    }
    
    free(vetor1);
    free(vetor2); 


    return 0;
}