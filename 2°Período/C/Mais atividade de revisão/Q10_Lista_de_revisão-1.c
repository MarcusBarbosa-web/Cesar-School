#include <stdio.h>
#include <stdlib.h>

float medianotas(float *vetor, int quantidade){
    float media = 0, soma = 0;

    for (int i=0; i<quantidade; i++){
        scanf("%f", &vetor[i]);
        soma += vetor[i];
    }

    media = soma/quantidade;

    return media;
}

int main(){
    int quantidade;
    printf("\nQuantos alunos existem na turma?\n");
    scanf("%d", &quantidade);

    float *vetor = (float*) malloc(quantidade * sizeof(float));
    if (vetor == NULL){
        printf("tem algo errado ai");
        return 1;
    }

    float resultado = medianotas (vetor, quantidade);

    printf("A media das notas dos alunos e %.2f", resultado);

    free(vetor);
    vetor = NULL;

    return 0;
}