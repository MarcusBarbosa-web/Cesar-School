#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    struct node *next;
    int value;
}node;

node* criar_no(int valor){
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

void printar_no(node *head){
    if (head == NULL){
        printf("Lista vazia");
        return;
    }

    node *aux = head;
    while(aux != NULL){
        printf("%d ", aux->value);
        aux = aux->next;
    }
}

node* inverter_no (node *head){
    if(head == NULL || head->next == NULL){
        return head;
    }

    node *novo_head = inverter_no(head->next);

    head->next->next = head;
    head->next = NULL;

    return novo_head;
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

    printf("\n");
    printar_no(head);

    head = inverter_no(head);

    printf("\n");
    printar_no(head);


    return 0;
}