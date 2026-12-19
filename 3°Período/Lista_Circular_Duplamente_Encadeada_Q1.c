#include <stdio.h>
#include <stdlib.h>

typedef struct Node{
    int valor; 
    struct Node *prox;
    struct Node *ant;
} node;

void inserir_na_lista(node **head, node **tail, int valor, int posicao){
    node *novo = (node*)malloc(sizeof(node));
    int contador = 0;

    if(novo == NULL){
        return;
    }

    novo->valor = valor;

    if(*head == NULL){
        *head= novo;
        *tail = novo;
        novo->prox = novo;
        novo->ant = novo;

    }else{
        node *aux = *head;
        while(aux->prox != (*tail)->prox){
            aux = aux->prox;
            contador++;
        }

        if(posicao == 0){
            novo->prox = *head;
            novo->ant = *tail;
            (*head)->ant = novo;
            (*tail)->prox = novo;
            *head = novo;

        }else if(posicao == contador + 1){
            novo->prox = *head;
            novo->ant = *tail;
            (*head)->ant = novo;
            (*tail)->prox = novo;
            *tail = novo;

        }else{
            aux = *head;
            for(int i = 0; i < posicao; i++){
                aux = aux->prox;
            }
            novo->prox = aux;
            novo->ant = aux->ant;
            aux->ant->prox = novo;
            aux->ant = novo;
        }
    }
}

void remover_da_lista(node **head, node **tail, int posicao){

    if(*head == NULL){
        return;
    }

    node *aux = *head;
    int contador = 0;

    while(aux->prox != (*tail)->prox){
        aux = aux->prox;
        contador++;
    }

    if(posicao == 0){

        if(*head == *tail){
            free(*head);
            *head = NULL;
            *tail = NULL;
            return;
        }
        node *auxremove = *head;

        (*tail)->prox = (*head)->prox;
        (*head)->prox->ant = *tail;
        *head = (*head)->prox;
        
        free(auxremove);

    }else if(posicao == contador){
        node *auxremove = *tail;

        (*tail)->ant->prox = *head;
        (*head)->ant = (*tail)->ant;
        *tail = (*tail)->ant;
        
        free(auxremove);

    }else{
        aux = *head;
        for (int i = 0; i < posicao; i++){
            aux = aux->prox;
        }
        aux->ant->prox = aux->prox;
        aux->prox->ant = aux->ant;
        free(aux);
    }
}

int main(){

    return 0;
}