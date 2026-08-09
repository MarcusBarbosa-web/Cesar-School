#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    struct node *next;
    int value;
}node;

void adiciona_final(struct node **head, int valor){
    node *novo = malloc(sizeof(node));

    if (novo == NULL){
        return;
    }

    novo->value = valor;
    novo->next = NULL;
    
    if(head == NULL){
        *head = novo;
    }


    node *aux = *head;
    while (aux->next != NULL){
        aux = aux->next;
    }

    aux->next = novo;
}

int main(){
    node *head = NULL;

    adiciona_final(head, 10);

    return 0;
}