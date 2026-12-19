#include <stdio.h>
#include <stdlib.h>

typedef struct Node{
    int valor; 
    struct Node *prox;
    struct Node *ant;
    int falhas;
} node;

void processar_lista(node **head, node **tail, int valor){

    if(*head == NULL){
        printf("Não existem tarefas a serem processadas");
        return;
    }

    do{
        node *aux = *head;
        node *tail_da_rodada = *tail;
        int processando = 1;

        while(processando){
            if(aux == tail_da_rodada){
                processando = 0;
            }

            aux->valor -= 1;
            printf("Tarefa processada, valor restante %d", aux->valor);

            if(aux->valor == 0){
                printf("Tarefa concluida e removida da fila\n");

                if(*head == *tail){
                    node *auxremove = aux;
                    free(auxremove);
                    *head = NULL;
                    *tail = NULL;
                    processando = 0;

                }else if(aux == (*head)){
                    node *auxremove = aux;

                    *head = aux->prox;
                    (*tail)->prox = *head;
                    (*head)->ant = (*tail);

                    free(auxremove);

                }else if(aux == (*tail)){
                    node *auxremove = aux;

                    *tail = aux->ant;
                    (*tail)->prox = *head;
                    (*head)->ant = *tail;
                    
                    free(auxremove);

                }else{
                    node *auxremove = aux;

                    aux->ant->prox = aux->prox;
                    aux->prox->ant = aux->ant;
                    
                    free(auxremove);
                }
            }
            aux = aux->prox;
        }

    }while(*head != NULL);
        printf("Fim do programa");
}

int avaliar_tarefa_anterior(node *tarefa_anterior, int valor_antes_da_tentativa){

    if(tarefa_anterior == NULL){
        return 0;
    }

    if(tarefa_anterior->valor == valor_antes_da_tentativa){
        tarefa_anterior->falhas += 1;

        if(tarefa_anterior->falhas == 3){
            printf("Tarefa falhou 3 vezes seguidas. Abortando o processamento.\n");
            return 1;
        }

        return 0;
    }
    
    tarefa_anterior->falhas = 0;
    return 0;
}

int main(){


    return 0;
}