#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    struct node *next;
    int value;
}node;

void adiciona_valor(struct node **head, int valor){
    node *novo = malloc(sizeof(node));

    if (novo == NULL){
        return;
    }

    novo->value = valor;
    novo->next = *head;
    *head = novo;
}

int main(){
    node *head = NULL;
    int valor = 10;

    adiciona_valor(head, valor);

    return 0;
}