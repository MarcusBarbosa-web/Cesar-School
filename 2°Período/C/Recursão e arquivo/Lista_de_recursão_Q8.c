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
    while(aux->next != NULL){
        aux = aux->next;
    }
    aux->next = novo;
}

int busca_lista(node *head, int x){
    if(head == NULL){
        return 0;
    }

    if(head->value == x){
        return 1;
    }

    return busca_lista(head->next, x); 
}

int main(){
    node *head = NULL;
    int x;
    scanf("%d", &x);

    adicionar_no(&head, 10);
    adicionar_no(&head, 20);
    adicionar_no(&head, 30);
    adicionar_no(&head, 40);
    adicionar_no(&head, 50);
    adicionar_no(&head, 60);
    adicionar_no(&head, 70);

    int resultado = busca_lista(head, x);
    if(resultado == 1){
        printf("\n%d esta na lista!\n", x);
    }else{
        printf("\n%d nao esta na lista!\n", x);
    }

    return 0;
}