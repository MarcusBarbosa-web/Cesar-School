#include <stdio.h>
#include <stdlib.h>

typedef struct Node{
    int valor;
    struct Node *prox;
    struct Node *ant;
} node;

typedef struct ListaDupla{
    node *head;
    node *tail;
} ListaDupla;

int main(){
    int a;
    ListaDupla lista;
    lista.head = NULL;
    lista.tail = NULL;

    scanf("%d", &a);

    while(a != -1){
        node *novo = (node*)malloc(sizeof(node));
        novo->valor = a;
        novo->prox = NULL;
        novo->ant = NULL;

        if(lista.head == NULL){
            lista.head = novo;
            lista.tail = novo;

        }else if(novo->valor < lista.head->valor){
            novo->prox = lista.head;
            lista.head->ant = novo;
            lista.head = novo;

        }else{
            node *aux = lista.head;

            while(aux->prox != NULL && aux->prox->valor < novo->valor){
                aux = aux->prox;
            }

            novo->prox = aux->prox;
            novo->ant = aux;

            if(aux->prox != NULL){
                aux->prox->ant = novo;
                
            }else{
                lista.tail = novo;
            }

            aux->prox = novo;
        }

        scanf("%d", &a);
    }

    return 0;
}