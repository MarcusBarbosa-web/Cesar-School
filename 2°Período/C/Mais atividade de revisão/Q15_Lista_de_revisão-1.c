#include <stdio.h>
#include <stdlib.h>

char **criar_lista (int n, char *nomes, int quantidadedenomes){
    char *lista;
    lista = (char**) malloc(n * sizeof(char*));

    for (int i=0; i<n; i++){
        lista = (char*) malloc(quantidadedenomes * sizeof(char));
    }

    return lista;
}

int main(){
    int n;
    scanf("%d", &n);
    int nomes;
    int quantidade=0;
    
    char **lista = criar_lista(n, nomes, &quantidade);

    for(int i=0; i<n; i++){
        scanf("%c", &nomes);
        while (nomes != '\0'){
            quantidade++;
        }
        
        quantidade = 0;
    }



    return 0;
}