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
    while (aux->next != NULL){
        aux = aux->next;
    }
    aux->next = novo;
}

void libera_lista(node **head){

    if(*head == NULL){
        printf("A lista ja esta vazia");
        return;
    }else{
        node *aux = *head;
        while (aux != NULL){
            node *temp = aux->next;
            free(aux);

            aux = temp;
        }
        *head = NULL;
    }
}

int main(){
    node *head = NULL;

    adicionar_no(&head, 10);
    adicionar_no(&head, 20);
    adicionar_no(&head, 30);
    adicionar_no(&head, 40);
    adicionar_no(&head, 50);

    libera_lista(&head);

    return 0;
}