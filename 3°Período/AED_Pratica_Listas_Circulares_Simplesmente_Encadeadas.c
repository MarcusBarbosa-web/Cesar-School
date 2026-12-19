#include <stdio.h>
#include <stdlib.h>

typedef struct Node{
    int valor; 
    struct Node *next;
}node;

void inserir_no_fim(node **head, node **tail, int valor){
    node *novo = (node*)malloc(sizeof(node));
    novo->next = NULL;
    novo->valor = valor;

    if(*head == NULL){
        *head = novo;
        *tail = novo;

    }else{
        novo->next = (*tail)->next;
        (*tail)->next = novo;
        *tail = novo;
    }
}

void remover_no_fim(node **head, node **tail){
    node *aux = *head;

    while(aux->next != *tail){
        aux = aux->next;
    }

    aux->next = (*tail)->next;
    free((*tail));
    *tail = aux;
    (*tail)->next = aux->next;
}

void imprimir_lista(node **head, node **tail){
    if(*head == NULL){
        printf("Lista vazia\n");
        return;
    }

    node *aux = *head;
    do{
        printf("%d ", aux->valor);
        aux = aux->next;

    }while(aux != (*tail)->next);
    printf("\n");
}

int main(){
    node *head = NULL;
    node *tail = NULL;
    
    inserir_no_fim(&head, &tail, 10);
    inserir_no_fim(&head, &tail, 20);
    inserir_no_fim(&head, &tail, 40);
    inserir_no_fim(&head, &tail, 30);

    remover_no_fim(&head, &tail);
    
    imprimir_lista(&head, &tail);

    return 0;
}