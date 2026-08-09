#include <stdio.h>
#include <stdlib.h>

typedef struct ALUNO{
    char nome[50];
    float notas[4];
}aluno;

float media_turma(aluno vetor[], int n);

int main(){
    int n;
    scanf("%d", &n);

    aluno vetor[n];

    for (int i=0; i<n; i++){
        scanf(" %49[^\n]", vetor[i].nome);
        for(int j=0; j<4; j++){
            scanf("%f", &vetor[i].notas[j]);
        }
    }

    float resultado = media_turma(vetor, n);

    printf("\nA media geral da turma e: %.2f", resultado);

    return 0;
}

float media_turma(aluno vetor[], int n){
    float somadasmedias=0;
    float mediageral=0;
    float soma=0;
    float media=0;

    for (int i=0; i<n; i++){
        soma=0;
        for (int j=0; j<4; j++){
            soma += vetor[i].notas[j];
        }
        media = soma/4;
        somadasmedias += media;
    }
    mediageral = somadasmedias/n;
    return mediageral;
}