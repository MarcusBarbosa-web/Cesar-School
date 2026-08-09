#include <stdio.h>
#include <stdlib.h>

int *criar_vetor(int n){
    int *vetor;
    vetor = (int*) malloc(n * sizeof(int));

    return vetor;
}

int main(){
    int n, m;
    scanf("%d %d", &n, &m);

    int *vetor1 = criar_vetor(n);
    int *vetor2 = criar_vetor(m);

    for (int i=0; i<n; i++){
        scanf("%d", &vetor1[i]);
    }
    for (int i=0; i<m; i++){
        scanf("%d", &vetor2[i]);
    }

    int i;
    int s = n + m;
    int *vetor3 = criar_vetor(s);

    for (i=0; i<n; i++){
        vetor3[i] = vetor1[i];
    }
    for (int j=0; j<m; j++){
        vetor3[n + j] = vetor2[j];
    }

    
    for (int j=0; j<s; j++){
        printf("%d ", vetor3[j]);
    }

    free(vetor1);
    free(vetor2);
    free(vetor3);

    return 0;
}