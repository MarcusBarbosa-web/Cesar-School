#include <stdio.h>
#include <stdlib.h>

typedef struct Node{
    int valor; 
    struct Node *prox;
} node;

int main(){
    int a;
    node *head = NULL;

    scanf("%d", &a);

    while(a != -1){
        node *novo = (node*)malloc(sizeof(node));
        novo->valor = a;
        novo->prox = NULL;

        if(head == NULL){
            head = novo;

        }else if(novo->valor < head->valor){
            novo->prox = head;
            head = novo;

        }else{
            node *aux = head;

            while(aux->prox != NULL && aux->prox->valor < novo->valor){
                aux = aux->prox;
            }

            novo->prox = aux->prox;
            
            aux->prox = novo;
        }

        scanf("%d", &a);
        
    }
    return 0;
}