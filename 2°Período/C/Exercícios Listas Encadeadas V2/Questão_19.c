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

node *copia_lista(node *head){
    node *saida = criar_no(head->value);
    node *aux2 = saida;
    node *aux = head->next;

    while(aux != NULL){
        /* adicionar_no(&saida, aux->value); */
        aux2->next = criar_no(aux->value);
        aux2 = aux2->next;
        aux = aux->next;
    }
    aux2->next = NULL;

    return saida;
}

int main(){
    node *head = NULL;

    adicionar_no(&head, 10);
    adicionar_no(&head, 20);
    adicionar_no(&head, 30);
    adicionar_no(&head, 40);
    adicionar_no(&head, 50);
    adicionar_no(&head, 60);

    imprime_lista(head);

    node *resultado = copia_lista(head);

    printf("\n");
    imprime_lista(resultado);
}