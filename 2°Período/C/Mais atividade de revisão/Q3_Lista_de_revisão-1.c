#include <stdio.h>
#include <stdlib.h>

void escrever_vetor(int *vetor, int tamanho){
    for (int i=0; i<tamanho; i++){
        scanf("%d", &vetor[i]);
    }
    printf("\n");
}

void escrever_denovo(int *vetor, int tamanho, int tamanhonovo){
    for (int i=tamanho; i<tamanhonovo; i++){
        scanf("%d", &vetor[i]);
    }
    printf("\n");
}

int main(){
    int tamanhoinicial=5;
    int novotamanho=0;
    int *vetor;
    int *vetortemp;
    vetor = (int*) calloc(tamanhoinicial, sizeof(int));

    if (vetor == NULL){
        printf("Rapaz...ta certo isso");
        return 1;
    }

    escrever_vetor(vetor, tamanhoinicial);

    printf("Valores antes da mudanca...\n");
    for (int i=0; i<tamanhoinicial; i++){
        printf("%d ", vetor[i]);
    }

    printf("\n\nDigite um novo tamanho para o vetor: ");
    scanf("%d", &novotamanho);

    if (novotamanho <= tamanhoinicial){
        printf("Ta errado mais uma vez");
        free(vetor);
        return 1;
    }

    vetortemp = (int*) realloc(vetor, novotamanho * sizeof(int));

    if (vetortemp == NULL){
        printf("Ta errado de novo vei");
        free(vetor);
        return 1;
    }

    vetor = vetortemp;

    escrever_denovo(vetor, tamanhoinicial, novotamanho);

    printf("Os novos valores a partir de agora sao...\n");
    for (int i=0; i<novotamanho; i++){
        printf("%d ", vetor[i]);
    }

    free(vetor);
    vetor = NULL;

    return 0;
}