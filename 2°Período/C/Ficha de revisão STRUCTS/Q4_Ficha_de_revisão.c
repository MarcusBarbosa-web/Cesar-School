#include <stdio.h>
#include <stdlib.h>

typedef struct FUNCIONARIO{
    char nome[50];
    float salario_base;
    float bonus;
    float salario_total;
}funcionario;

int buscar_maior_total(funcionario vetor[], int n);

int main(){
    int n;
    scanf("%d", &n);

    funcionario vetor[n];

    for(int i=0; i<n; i++){
        scanf(" %49[^\n]", vetor[i].nome);
        scanf("%f", &vetor[i].salario_base);
        scanf("%f", &vetor[i].bonus);
        vetor[i].salario_total = vetor[i].salario_base + vetor[i].bonus;
    }

    int indice = buscar_maior_total(vetor, n);

    printf("\nO funcionario com o maior salario e o %s com %.2f reais", vetor[indice].nome, vetor[indice].salario_total);

    return 0;
}

int buscar_maior_total(funcionario vetor[], int n){
    int melhor_salario=0;

    for (int i=0; i<n; i++){
        if (vetor[i].salario_total > vetor[melhor_salario].salario_total){
            melhor_salario = i;
        }
    }
    return melhor_salario;
}