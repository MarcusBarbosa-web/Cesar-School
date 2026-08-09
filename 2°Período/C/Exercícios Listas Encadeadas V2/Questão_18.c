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

/* int soma_recursivo(node *head){

    if(head == NULL){
        return 0;
    }
    node *aux = head;
    int soma=0;
    while(aux != NULL){
        soma += aux->value;
        aux = aux->next;
    }
    return soma;
} */

int soma_recursivo(node *head){

    if(head == NULL){
        return 0;
    }

    return head->value + soma_recursivo(head->next);
}

int main(){
    node *head = NULL;

    adicionar_no(&head, 1);
    adicionar_no(&head, 1);
    adicionar_no(&head, 1);
    adicionar_no(&head, 1);
    adicionar_no(&head, 1);

    imprime_lista(head);

    int resultado = soma_recursivo(head);
    printf("\n%d\n", resultado);

    return 0;
}