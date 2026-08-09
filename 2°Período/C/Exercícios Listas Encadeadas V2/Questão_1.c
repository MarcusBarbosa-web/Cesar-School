#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    struct node *next;
}node;

void inicializa_lista(struct node **head){
    *head = NULL;
}

int main(){
    node *head;

    inicializa_lista(&head);

    return 0;
}