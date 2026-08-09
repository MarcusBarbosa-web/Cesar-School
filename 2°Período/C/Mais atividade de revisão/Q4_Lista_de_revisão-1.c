#include <stdio.h>
#include <stdlib.h>

void preenchervetor(int *vetor, int tamanho){
    printf("\nDigite os valores do vetor...\n");
    for (int i=0; i<tamanho; i++){
        scanf("%d", &vetor[i]);
    }
    printf("\n");
}

void printarvetor(int *vetor, int tamanho){
    printf("Vetor copia do primeiro...\n");
    for (int i=0; i<tamanho; i++){
        printf("%d ", vetor[i]);
    }
    printf("\n");
}

int main(){
    int n;
    printf("\nDigite o tamanho do vetor...\n");
    scanf("%d", &n);

    int *vetor, *vetor2;

    vetor = (int*) calloc(n, sizeof(int));
    vetor2 = (int*) calloc(n, sizeof(int));

    if (vetor == NULL){
        printf("Deu erro ai meu patrao\n");
        return 1;
    }

    preenchervetor(vetor, n);

    vetor2 = (int*) realloc(vetor, n * sizeof(int));

    if (vetor2 == NULL){
        printf("Errado de novo ne...\n");
        free(vetor);
        return 1;
    }

    printarvetor(vetor2, n);

    free(vetor2);
    vetor2 = NULL;

    return 0;
}