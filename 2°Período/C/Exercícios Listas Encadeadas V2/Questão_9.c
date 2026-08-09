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

int maior_valor(node **head){
    int maior_valor = -999999;

    if (*head == NULL){
        printf("Lista vazia");
        return -999999;
    }else{
        node *aux = *head;
        while(aux != NULL){
            if (maior_valor < aux->value){
                maior_valor = aux->value;
            }
            aux = aux->next;
        }
    }
    return maior_valor;
}

int main(){
    node *head = NULL;

    adicionar_no(&head, 10);
    adicionar_no(&head, 20);
    adicionar_no(&head, 30);
    adicionar_no(&head, 40);
    adicionar_no(&head, 50);

    int resultado = maior_valor(&head);

    printf("\nO maior valor encontrado e %d\n", resultado);

    return 0;
}