#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    struct node *next;
    int value;
}node;

node* criar_no(int valor){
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
    while(aux->next != NULL){
        aux = aux->next;
    }
    aux->next = novo;
}

int soma_lista(node *head){
    if(head == NULL){
        return 0;
    }

    return head->value + soma_lista(head->next);
}

int main(){
    node *head = NULL;

    adicionar_no(&head, 10);
    adicionar_no(&head, 20);
    adicionar_no(&head, 30);
    adicionar_no(&head, 40);
    adicionar_no(&head, 50);
    adicionar_no(&head, 60);
    adicionar_no(&head, 70);

    int resultado = soma_lista(head);
    printf("\nA soma dos nos e %d\n", resultado);

    return 0;
}