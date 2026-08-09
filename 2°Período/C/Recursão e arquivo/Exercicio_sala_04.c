#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    int value;
    struct node *next;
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

void imprimir_no(node *head){
    if(head == NULL){
        printf("A lista esta vazia");
        return;
    }

    node *aux = head;
    while(aux != NULL){
        printf("%d ", aux->value);
        aux = aux->next;
    }
}

void imprimir_invertido(node *head){
    if (head == NULL){
        return;
    }

    imprimir_invertido(head->next);

    printf("%d ", head->value);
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
    imprimir_no(head);

    printf("\n");
    imprimir_invertido(head);

    return 0;
}