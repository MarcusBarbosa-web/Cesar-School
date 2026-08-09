#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    struct node *next;
    int value;
}node;

void exibe_lista(struct node *head){

    if (head == NULL){
        printf("\nA lista está vazia\n");
        return;
    }

    node *aux = head;
    while (aux != NULL){
        printf("%d\n", aux->value);
        aux = aux->next;
    }
}

int main(){
    node *head = NULL;
    
    exibe_lista(head);

    return 0;
}