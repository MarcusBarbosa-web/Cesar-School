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

int verificar_vetor(int *vetor, int tamanho, int remover){
    for (int i=0; i<tamanho; i++){
        if (vetor[i] == remover){
            for (int j=i; j<tamanho-1; j++){
                vetor[j] = vetor[j + 1];
            }
            return 1;
        }
    }
    return 0;
}

int main(){
    int n, remover, novoN;
    printf("\nDigite o tamanho do vetor...\n");
    scanf("%d", &n);

    int *vetor, *vetortemp;

    vetor = (int*) calloc(n, sizeof(int));

    if (vetor == NULL){
        printf("Desista...\n");
        return 1;
    }

    escrever_vetor(vetor, n);

    printf("\nDigite um valor para ser removido do vetor...\n");
    scanf("%d", &remover);

    int resultado = verificar_vetor(vetor, n, remover);
    
    if (resultado == 1){
        vetortemp = (int*) realloc(vetor, (n-1) * sizeof(int));
        
        if (vetortemp == NULL){
            printf("Tem parada errada ai...\n");
            free(vetor);
            return 1;
        }
        novoN = n-1;
        vetor = vetortemp;

        printar_vetor(vetor, novoN);

    }else{
        printar_vetor(vetor, n);
    }

    free(vetor);
    vetor = NULL;

    return 0;
}