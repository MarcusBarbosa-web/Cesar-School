#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    struct node *next;
    int value;
}node;

int conta_nos(struct node *head){

    if (head == NULL){
        return 0;
    }

    int cont = 0;
    node *aux = head;
    
    while (aux != NULL){
        cont++;
        aux = aux->next;
    }

    return cont;
}

int main(){
    node *head = NULL;

    int resultado = conta_nos(head);

    printf("\nExistem %d nós\n", resultado);

    return 0;
}