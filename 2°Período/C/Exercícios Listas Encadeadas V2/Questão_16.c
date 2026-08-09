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

void ordena_lista(node **head){
    
    if(*head == NULL){
        printf("lista vazia");
        return;
    }

    int temtroca = 1;

    while(temtroca){
        temtroca = 0;
        node *atual = *head;
        node *proximo = (*head)->next;

        while(atual != NULL && atual->next != NULL){
            int temp;
            if (atual->value > proximo->value){
                temtroca = 1;
                temp = atual->value;
                atual->value = proximo->value;
                proximo->value = temp;
            }
            atual = atual->next;
            proximo = atual->next;
        }
    }
}

int main(){
    node *head = NULL;

    adicionar_no(&head, 10);
    adicionar_no(&head, 6);
    adicionar_no(&head, 4);
    adicionar_no(&head, 70);
    adicionar_no(&head, 8);
    adicionar_no(&head, 3);

    imprime_lista(head);

    ordena_lista(&head);

    printf("\n");
    imprime_lista(head);

    return 0;
}