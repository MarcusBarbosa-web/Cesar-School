#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

#define total_de_ingressos 10
#define total_de_meias 5

typedef struct usuario{
    struct usuario *next;
    int id;
    char nome[50];
    bool fã;
}usuario;

usuario *criar_usuario(int id, char nome, bool fã){
    usuario *novo = (usuario*) malloc(sizeof(usuario));

    novo->next = NULL;
    novo->id = id;
    novo->fã = fã;
    strcpy(novo->nome, nome);

    return novo;
}

int contar_fila(usuario *head){
    int contador = 0;

    usuario *aux = head;
    while(aux != NULL){
        contador++;
        aux = aux->next;
    }

    return contador;
}

void enfileirar(usuario **head, usuario **tail, int id, char nome, bool fã){
    usuario *novo = criar_usuario(id, nome, fã);

    int pessoas_na_frente = contar_fila(*head);

    if(*head == NULL){
        *head = novo;
        *tail = novo;
    }else{
        (*tail)->next = novo;
        *tail = novo;
    }

    Printf("%s entrou na frente. Pessoas na frente %d", nome, pessoas_na_frente);
}

void atender(usuario **head, usuario **tail, int *inteira, int *meia){
    if(*head == NULL){
        printf("Fila vazia, nínguem para o atendimento");
        return;
    }

    usuario *aux = *head;

    printf("Atendendo %s (Id: %d)", aux->nome, aux->id);

    if(*inteira + *meia >= total_de_ingressos){
        printf("Ingressos esgotados\n");
    }else{
        char tipo;
        printf("Qual o tipo de ingresso? ");
        scanf(" %c", tipo);
        if(tipo == "m" || tipo == "M"){
            if(*meia < total_de_meias){
                (*meia)++;
                printf("Meia vendida para %s\n", aux->nome);
            }else{
                printf("Meias esgotadas, compre uma inteira %s\n", aux->nome);
            }
        }else{
            inteira++;
            printf("Inteira vendida para %s\n", aux->nome);
        }
    }
    *head = aux->next;

    if(*head == NULL){
        *tail = NULL;
    }

    free(aux);
}

void liberar_fila(usuario **head){

    while(*head != NULL){
        usuario *aux = *head;
        *head = (*head)->next;
        free(aux);
    }
}

int main(){
    usuario *head = NULL;
    usuario *tail = NULL;

    int inteira_vendida = 0;
    int meia_vendida = 0;

    int id = 1;
    char letra;

    do{
        printf("\n1 - Novo usuario entra na fila\n");
        printf("2 - Atender proximo usuario\n");
        printf("3 - Sair\n");
        printf("Escolha: ");
        scanf(" %c", &letra);

        if(letra == '1'){
            char nome[50];
            char fa_letra;
            bool fa;

            printf("Nome do usuario: ");
            scanf(" %[^\n]", nome);

            printf("E fa do artista? (s/n): ");
            scanf(" %c", &fa_letra);
            fa = (fa_letra == 's' || fa_letra == 'S');

            enfileirar(&head, &tail, id, nome, fa);
            id++;

        }else if(letra == '2'){
            atender(&head, &tail, &inteira_vendida, &meia_vendida);
        }

    }while(letra != '3');

    printf("\nTotal vendido - Inteira: %d | Meia: %d | Total: %d\n", inteira_vendida, meia_vendida, inteira_vendida + meia_vendida);

    liberar_fila(&head);

    return 0;
}