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

void imprime_lista(node *head){

    if(head == NULL){
        printf("Lista vazia");
        return;
    }

    node *aux = head;
    while(aux != NULL){
        printf("%d ", aux->value);
        aux = aux->next;
    }
}

void remove_meio(node **head){
    
    if (*head == NULL){
        printf("lista vazia");
        return;
    }

    node *rapido = *head;
    node *lento = *head;
    node *anterior = NULL;

    while(rapido != NULL && rapido->next != NULL){
        rapido = rapido->next;
        if(rapido->next == NULL){
            anterior->next = lento->next;
            free(lento);
            return;
        }
        rapido = rapido->next;
        anterior = lento;
        lento = lento->next;
    }
    anterior->next = lento->next;
    free(lento);
}

int main(){
    node *head = NULL;

    adicionar_no(&head, 10);
    adicionar_no(&head, 20);
    adicionar_no(&head, 30);
    adicionar_no(&head, 40);
    adicionar_no(&head, 50);

    imprime_lista(head);

    remove_meio(&head);

    printf("\n");
    imprime_lista(head);
    return 0;
}