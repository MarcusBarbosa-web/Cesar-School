#include <stdio.h>
#include <stdlib.h>

int* escrevendo_valores(int *vetor, int tamanho, int *contadorgeral){
    int contador = 0;
    int numero;
    int *vetortemp;

    while (1){
        scanf("%d", &numero);

        if (numero == 0){
            break;
        }

        if (contador == tamanho){
            int tamanhodobrado = tamanho * 2;

            vetortemp = (int*) realloc(vetor, tamanhodobrado * sizeof(int));

            if (vetortemp == NULL){
                printf("deu erro ai irmao");
                return vetor;
            }

        vetor = vetortemp;
        tamanho = tamanhodobrado;
        }

        vetor[contador] = numero;
        contador++;
    }
    *contadorgeral = contador;
    return vetor;
}

int main(){
    int contador;

    int *vetor = (int*) calloc(5, sizeof(int));

    if (vetor == NULL){
        printf("tem coisa errada ai");
        return 1;
    }

    vetor = escrevendo_valores(vetor, 5, &contador);

    printf("printando essa merda");
    for (int i=0; i<contador; i++){
        printf("%d ", vetor[i]);
    }
    printf("\n");

    free(vetor);
    vetor = NULL;

    return 0;
}