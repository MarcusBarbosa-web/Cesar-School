#include <stdio.h>
#include <stdlib.h>

typedef struct ALUNO{
    char nome[50];
    float nota1;
    float nota2;
    float nota3;
    float media;
}aluno;

float calcular_media_aluno(aluno a);

int buscar_melhor_aluno(aluno vetor[], int n);

int main(){
    int n;
    printf("Quantos alunos vai ter: ");
    scanf("%d", &n);

    aluno vetor[n];

    for (int i=0; i<n; i++){
        scanf(" %49[^\n]", vetor[i].nome);

        scanf("%f", &vetor[i].nota1);
        scanf("%f", &vetor[i].nota2);
        scanf("%f", &vetor[i].nota3);

        vetor[i].media = calcular_media_aluno(vetor[i]);
    }
    int indice = buscar_melhor_aluno(vetor, n);

    printf("O melhor aluno foi %s...\nMedia: %.2f\n", vetor[indice].nome, vetor[indice].media);
    
    return 0;
}

float calcular_media_aluno(aluno a){

    a.media = (a.nota1 + a.nota2 + a.nota3) / 3;

    return a.media;
}

int buscar_melhor_aluno(aluno vetor[], int n){
    int melhor=0;

    for (int i=0; i<n; i++){
        if (vetor[i].media > vetor[melhor].media){
            melhor = i;
        }
    }
    return melhor;
}