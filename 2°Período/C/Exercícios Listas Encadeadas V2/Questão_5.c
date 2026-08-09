#include <stdlib.h>
#include <stdio.h>

typedef struct node{
    struct node *next;
    int value;
}node;

struct node* busca(struct node *head, int valor){

    if (head == NULL){
        return NULL;
    }

    node *aux = head;
    while (aux != NULL){
        if (aux->value == valor){
            return aux;
        }
        aux = aux->next;
    }
    return NULL;
}

int main(){
    node *head = NULL;
    node *resultado = busca(head, 10);

    if (resultado != NULL){
        printf("Valor encontrado: %d\n", resultado);
    }else{
        printf("Valor não encontrado");
    }

    return 0;
}