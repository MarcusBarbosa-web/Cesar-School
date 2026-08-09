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

int tem_ciclo(node *head){


    if (head == NULL){
        printf("lista vazia");
        return 0;
    }

    node *lento = head;
    node *rapido = head;

    while (rapido != NULL && rapido->next != NULL){
        lento = lento->next;
        rapido = rapido->next;

        if (lento ==  rapido){
            return 1;
        }
    }
    return 0;
}


int main(){
    node *head = NULL;

    adicionar_no(&head, 10);
    adicionar_no(&head, 20);
    adicionar_no(&head, 30);
    adicionar_no(&head, 40);
    adicionar_no(&head, 50);
    adicionar_no(&head, 60);

    node *aux = head;
    node *anterior = NULL;
    int contador = 0;

    while (aux->next != NULL){
        contador++;

        if (contador == 3){
            anterior = aux;
        }

        aux = aux->next;
    }
    aux->next = anterior;

    int resultado = tem_ciclo(head);
    printf("\n%d\n", resultado);

    return 0;
}