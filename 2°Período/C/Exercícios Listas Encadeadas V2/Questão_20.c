#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    struct node *next;
    int value;
}node;

node *criar_no(int valor){
    node *novo = (node*) malloc(sizeof(node));

    novo->next = NULL;
    novo->value = valor;

    return novo;
}

void adicionar_no(node **head, int valor){
    node *novo = criar_no(valor);

    if(*head == NULL){
        *head = novo;
        return;
    }

    node *aux = *head;
    while(aux != NULL){
        aux = aux->next;
    }
    aux->next = novo;
}

