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
    while (aux->next != NULL){
        aux = aux->next;
    }
    aux->next = novo;
}

void inverte_lista(node **head){
    node *nova = NULL;

    if(*head == NULL){
        printf("lista vazia");
        return;
    }

    node *aux = *head;
    while(aux != NULL){
        node *novo = criar_no(aux->value);
        novo->next = nova;
        nova = novo;

        aux = aux->next;
    }
    *head = nova;
}

void printar_nos(node *head){

    if(head == NULL){
        printf("A lista esta vazia");
        return;
    }else{
        node *aux = head;
        while(aux != NULL){
            printf("%d ", aux->value);
            aux = aux->next;
        }
    }
}

int main(){
    node *head = NULL;

    adicionar_no(&head, 10);
    adicionar_no(&head, 20);
    adicionar_no(&head, 30);
    adicionar_no(&head, 40);
    adicionar_no(&head, 50);
    adicionar_no(&head, 60);

    printf("\nValores antes da mudanca\n");
    printar_nos(head);

    inverte_lista(&head);

    printf("\nValores depois da mudanca\n");
    printar_nos(head);

    return 0;
}