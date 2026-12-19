#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    struct node *prox;
    struct node *ant;
    int atordoado;
    int morto;
    int cont_morte;
}turno;

void avanca_turno(turno **aux){

    if((*aux)->prox == *aux){
        printf("Não é possível avançar o turno, só existe 1 sobrevivente");
        return;
    }
    
    if((*aux)->atordoado == 1){
        (*aux)->atordoado = 0;
        *aux = (*aux)->prox;
        return;
    }

    if((*aux)->morto == 1){
        (*aux)->cont_morte++;

        if((*aux)->cont_morte == 2){
            turno *aux2 = *aux;
            (*aux)->prox->ant = (*aux)->ant;
            (*aux)->ant->prox = (*aux)->prox;
            *aux = (*aux)->prox;
            free(aux2);
            return;
        }
    }

    *aux = (*aux)->prox;
}

int main(){

    return 0;
}