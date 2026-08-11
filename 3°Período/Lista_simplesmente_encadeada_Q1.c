#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    struct node *next;
    int value;
}node;

node *criar_no(int valor){
    node *novo = (node*)malloc(sizeof(node));

    novo->next = NULL;
    novo->value = valor;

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

void printar_no(node *head){

    if(head == NULL){
        printf("A lista está vazia");
        return;
    }

    node *aux = head;
    while(aux != NULL){
        printf("%d ", aux->value);
        aux = aux->next;
    }
    printf("\n");

}

void remove_primeiro(node **head){

    if(*head == NULL){
        return;
    }

    node *aux = *head;
    *head = (*head)->next;
    free(aux);
}

void remover_por_indice(node **head, int indice){

    if(*head == NULL){
        printf("Lista vazia\n");
        return;
    }

    if(indice < 0){
        printf("O índice não pode ser um valor negativo\n");
        return;
    }

    if(indice == 0){
        node *aux = *head;
        *head = (*head)->next;
        free(aux);
        return;
    }

    node *anterior = *head;
    node *atual = anterior->next;
    int posicao_atual = 1;

    while(atual != NULL){
        if(posicao_atual == indice){
            anterior->next = atual->next;
            free(atual);
            return;
        }
        anterior = atual;
        atual = anterior->next;
        posicao_atual++;
    }
    printf("O Índice está fora do tamanho da lista\n");
}

void liberacao_de_memoria(node *head){
    node *aux = head;
    while(aux != NULL){
        head = (head)->next;
        free(aux);
        aux = head;
    }
}

int main(){
    node *head = NULL;
    int n;

    printf("Qual o tamanho da lista? ");
    scanf("%d", &n);

    int a=0, b=1, proximo;

    for (int i=0; i<n; i++){
        if(i==0){
            adicionar_no(&head, a);
        }else if (i==1){
            adicionar_no(&head, b);
        }else{
            proximo = a + b;
            a = b;
            b = proximo;
            adicionar_no(&head, proximo);
        }
    }

    printf("Valores antes: ");
    printar_no(head);

    remove_primeiro(&head);

    printf("valores depois: ");
    printar_no(head);

    char letra;
    int indice_remocao;

    printf("Deseja remover algum valor? ");
    scanf(" %c", &letra);

    while(letra == 's' || letra == 'S'){
        printf("Escolha o indice do valor que deseja remover: ");
        scanf(" %d", &indice_remocao);
        remover_por_indice(&head, indice_remocao);

        printf("Deseja remover algum valor? ");
        scanf(" %c", &letra);
    }

    printf("Valores depois de todas as alterações: ");
    printar_no(head);

    liberacao_de_memoria(head);

    /*Discusssão sobre a alocação de memória*/

    /*Os nos são criados e são adicionados comforme os padrões exigidos em qualquer outra questão de listas,
      a parte que relaciona fibonacchi com lista foi que, eu criei os dois primeiros valores já pré definidos
      sendo eles 0 o valor de A e 1 o valor de B, antes disso com o usuário podendo escolher o tamanho da lista
      com qualquer numero do tipo inteiro, a partir disso para serem somados os valores A e B e gerarem o valor
      resultado eu usei a mesma lógica para a remoção de um valor em especifico da lista, que é a logica de um ponteiro
      apontar para um outro valor e deixar o valor alvo livre para a liberação de memória, segue a mesma ideia porem
      foi adaptado para a soma e manipulação dos valores*/
}