#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    struct node *next;
    int value;
}node;

node *criar_no(int valor){
    node *novo = (node*) malloc(sizeof(node));

    novo->value = valor;
    novo->next = NULL;

    return novo;
}

void adicionar_no(node **head, int valor){
    node *novo = criar_no(valor);

    if(*head == NULL){
        *head = novo;
        return;
    }

    node *aux = *head;
    while(aux->next != NULL){
        aux = aux->next;
    }
    aux->next = novo;
}

node* alternada (node *h1, node *h2){
    node *head = NULL;
    head = criar_no(h1->value);
    h1 = h1->next;

    node *aux = head;
    while (h1 != NULL || h2 != NULL){
        
        if(h2 != NULL){
            aux->next = criar_no(h2->value);
            aux = aux->next;
            h2 = h2->next;
        }
        if (h1 != NULL){
            aux->next = criar_no(h1->value);
            aux = aux->next;
            h1 = h1->next;
        }
    }
    return head;
}

int main(){
    node *h1 = NULL;
    node *h2 = NULL;

    adicionar_no(&h1, 1);
    adicionar_no(&h1, 3);
    adicionar_no(&h1, 5);

    adicionar_no(&h2, 2);
    adicionar_no(&h2, 4);
    adicionar_no(&h2, 6);

    return 0;
}