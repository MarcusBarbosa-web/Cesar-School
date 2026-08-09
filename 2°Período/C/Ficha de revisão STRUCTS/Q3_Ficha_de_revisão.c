#include <stdio.h>
#include <stdlib.h>

typedef struct PRODUTO{
    char nome[50];
    float preco;
    int quantidade;
}produto;

int buscar_produto_mais_caro(produto vetor[], int n);

int main(){
    int n;
    printf("Quantos produtos vai ter...\n");
    scanf("%d", &n);

    produto vetor[n];

    for (int i=0; i<n; i++){
        scanf(" %49[^\n]", vetor[i].nome);

        scanf("%f", &vetor[i].preco);

        scanf("%d", &vetor[i].quantidade);
    }

    int indice_mais_caro = buscar_produto_mais_caro(vetor, n);

    printf("\nO produto mais caro e o %s\nCustando: %.2f\nQuantidade comprada: %d", vetor[indice_mais_caro].nome, vetor[indice_mais_caro].preco, vetor[indice_mais_caro].quantidade);

    return 0;
}

int buscar_produto_mais_caro(produto vetor[], int n){
    int maiscaro=0;

    for(int i=0; i<n; i++){
        if (vetor[i].preco > vetor[maiscaro].preco){
            maiscaro = i;
        }
    }
    return maiscaro;
}