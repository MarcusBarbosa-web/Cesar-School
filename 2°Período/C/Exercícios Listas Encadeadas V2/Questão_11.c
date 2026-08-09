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

    if (*head == NULL){
        *head = novo;
        return;
    }

    node *aux = *head;
    while(aux->next != NULL){
        aux = aux->next;
    }
    aux->next = novo;
}

void remove_valor(node **head, int valor){
    
    if (*head == NULL){
        printf("Lista vazia");
        return;
    }

    node *aux = (*head)->next;
    node *anterior = *head;

    if ((*head)->value == valor){
        node *temp = *head;
        *head = (*head)->next;
        free(temp);
        return;
    }else{
        while(aux != NULL){
            if (aux->value == valor){
                anterior->next = aux->next;
                free(aux);
                return;
            }
            anterior = aux;
            aux = aux->next;
        }
    }
}

void printar_nos(node **head){

    if(*head == NULL){
        printf("A lista está vazia");
        return;
    }else{
        node *aux = *head;
        while(aux != NULL){
            printf("Endereco: %p // Valor: %d\n", aux, aux->value);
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
    adicionar_no(&head, 30);

    remove_valor(&head, 30);

    printar_nos(&head);

    return 0;
}