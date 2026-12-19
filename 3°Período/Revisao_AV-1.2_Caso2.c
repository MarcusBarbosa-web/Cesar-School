#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    int cartas;
    struct node *prox;
    struct node *ant;
    int skip;
}node;

int reverse = 0;

void jogada(node **aux, int reverse){

    if((*aux)->prox == *aux){
        printf("Só existe um jogador, o jogo acabou");
        return;
    }

    if((*aux)->skip == 1){
        if(reverse == 1){
            (*aux)->skip = 0;
            (*aux) = (*aux)->ant;
            return;

        }else{
            (*aux)->skip = 0;
            *aux = (*aux)->prox;
            return;
        }
    }

    if(reverse == 1){
        (*aux)->cartas--;
        (*aux) = (*aux)->ant;
        return;
    }

    (*aux)->cartas--;
    (*aux) = (*aux)->prox;
}

int main(){

    return 0;
}