#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    struct node *prox;
    struct node *ant;
    char legenda[100];
    int pessoas;
}node;

void inserir_foto(node **head, node **tail, node *referencia, int *totalfotos){
    node *novo = (node*)malloc(sizeof(node));

    if(novo == NULL){
        return;
    }

    if(*totalfotos >= 20){
        printf("O total de fotos é 20");
        free(novo);
        return;
    }

    if((*head) == NULL){
        (*head) = novo;
        (*tail) = novo;
        novo->prox = NULL;
        novo->ant = NULL;

    }

    if(referencia == NULL){
        novo->ant = NULL;
        novo->prox = *head;
        (*head)->ant = novo;
        *head = novo;

    }else if(referencia == *tail){
        (*tail)->prox = novo;
        novo->prox = NULL;
        novo->ant = *tail;
        *tail = novo;

    }else{
        novo->prox = referencia->prox;
        novo->ant = referencia;
        referencia->prox->ant = novo;
        referencia->prox = novo;
    }

    (*totalfotos)++;

    
}

void remover_foto(node **head, node **tail, node *referencia, int *totalfotos){
    
    if(*head == NULL){
        printf("Não existem fotos a serem removidas");
        return;
    }

    if(*head == *tail && *tail == referencia){
        free(referencia);
        *head = NULL;
        *tail = NULL;
        return;
    }

    if(referencia == *head){
        (*head)->prox->ant = NULL;
        *head = (*head)->prox;
        free(referencia);

    }else if(referencia == *tail){
        (*tail)->ant->prox = NULL;
        *tail = (*tail)->ant;
        free(referencia);

    }else{
        referencia->ant->prox = referencia->prox;
        referencia->prox->ant = referencia->ant;
        free(referencia);
    }

    (*totalfotos)--;
}

int main(){

    return 0;
}