#include <stdio.h>
#include <stdlib.h>

void escrever_vetor(int *vetor, int tamanho){
    printf("\nDigite os valores do vetor...\n");
    for (int i=0; i<tamanho; i++){
        scanf("%d", &vetor[i]);
    }
    printf("\n");
}

void printar_vetor(int *vetor, int tamanho){
    printf("\nNovos valores apos a mudanca...\n");
    for (int i=0; i<tamanho; i++){
        printf("%d ", vetor[i]);
    }
    printf("\n");
}

void modificar_vetor(int *vetor, int tamanho, int novovalor, int posicao){
    for (int i=tamanho-1; i>=posicao; i--){
        vetor[i + 1] = vetor[i];
    }
    vetor[posicao] = novovalor;
}

int main(){
    int n, posicao, novovalor;

    printf("\nDigite o tamanho do vetor...\n");
    scanf("%d", &n);

    int *vetor, *vetortemp;

    vetor = (int*) calloc(n, sizeof(int));

    escrever_vetor(vetor, n);

    printf("\nDigite o valor a ser inserido no vetor...\n");
    scanf("%d", &novovalor);
    printf("\nDigite a posicao que ele vai ser inserido...\n");
    scanf("%d", &posicao);

    vetortemp = (int*) realloc(vetor, (n+1) * sizeof(int));
    
    if (vetortemp == NULL){
        printf("Tem algo errado ai...\n");
        free(vetor);
        return 1;
    }

    vetor = vetortemp;
    n = n+1;

    modificar_vetor(vetor, n, novovalor, posicao);

    printar_vetor(vetor, n);

    return 0;
}