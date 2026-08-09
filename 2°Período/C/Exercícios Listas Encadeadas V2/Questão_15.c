/* 15. Encontrar o Nó do Meio da Lista
Implemente struct node* encontra_meio(struct node *head) que retorna um ponteiro para o nó do meio da lista. Se
houver um número par de nós, retorne o primeiro do par central.
Exemplo: Lista: 1 → 2 → 3 → 4 → 5 → NULL. Retorna ponteiro para o nó 3. Para par: 1 → 2 → 3 → 4 → NULL retorna
2.
■ Dica: Use dois ponteiros, um avança 1 nó, outro avança 2 nós. Quando o rápido chegar ao fim, lento está no meio. */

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

void printar_lista(node *head){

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

node *encontra_meio(node *head){

    if(head == NULL){
        printf("lista vazia");
        return 0;
    }

    node *lento = head;
    node *rapido = head;

    while(rapido != NULL && rapido->next != NULL){
        rapido = rapido->next;
        if(rapido->next == NULL){
            return lento;
        }
        rapido = rapido->next;
        lento = lento->next;
    }
    return lento;
}

int main(){
    node *head = NULL;

    adicionar_no(&head, 10);
    adicionar_no(&head, 20);
    adicionar_no(&head, 30);

    printar_lista(head);

    node *resultado = encontra_meio(head);
    printf("\n%d\n", resultado->value);

    return 0;
}