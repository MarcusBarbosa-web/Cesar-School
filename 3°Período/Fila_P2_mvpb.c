#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

#define LIMITE_TOTAL 200000
#define LIMITE_MEIA 50000

typedef struct usuario {
    int id;
    char nome[50];
    bool fa;
    struct usuario *next;
}usuario;

typedef struct fila {
    usuario *inicio;
    usuario *fim;
    int tamanho;
}fila;

typedef struct {
    int totalVendidos;
    int meiasVendidas;
}bilheteria;

fila* criarfila (){
    fila *f = (fila*) malloc (sizeof(fila));

    f->inicio = NULL;
    f->fim = NULL;
    f->tamanho = 0;

    return f;
}

void enfileirar (fila *filaFas, fila *filaGeral, int id, const char *nome, bool fa){
    usuario *novo = (usuario*) malloc (sizeof(usuario));

    novo->id = id;
    strcpy(novo->nome, nome);
    novo->fa = fa;
    novo->next = NULL;

    int pessoasafrente;
    fila *destino;

    if (fa){
        destino = filaFas;
        pessoasafrente = filaFas->tamanho;
    }else{
        destino = filaGeral;
        pessoasafrente = filaFas->tamanho + filaGeral->tamanho;
    }

    if (destino->inicio == NULL){
        destino->inicio = novo;
    }else{
        destino->fim->next = novo;
    }

    destino->fim = novo;
    destino->tamanho++;

    printf("\n");
    printf("Bem vindo, %s!\n", novo->nome);
    printf("Id do usuario: %d (%s)\n", novo->id, novo->fa ? "Membro do clube" : "Publico geral");
    printf("\n -> Ha exatamente %d pessoas a sua frente na fila.\n", pessoasafrente);
}

void atenderProximo (fila *filaFas, fila *filaGeral, bilheteria *b, int tipoIngresso){
    if (filaFas->inicio == NULL && filaGeral->inicio == NULL){
        printf("\n [!] Nao ha ninguem na fila para ser atendido!\n");
        return;
    }

    if (b->totalVendidos >= LIMITE_TOTAL){
        printf("\n[X] INGRESSOS TOTALMENTE ESGOTADOS");
        return;
    }

    if (tipoIngresso == 2 && b->meiasVendidas >= LIMITE_MEIA){
        printf("\n[!] A cota de meia-entrada (%d) ja esgotou!\n", LIMITE_MEIA);
        printf("    O atendimento foi cancelado. Escolha Inteira para prosseguir.\n");
        return;
    }

    fila *origem;

    if (filaFas->inicio != NULL){
        origem = filaFas;
    }else{
        origem = filaGeral;
    }

    usuario *atendido = origem->inicio;
    origem->inicio = origem->inicio->next;

    if (origem->inicio == NULL){
        origem->fim = NULL;
    }
    origem->tamanho--;

    b->totalVendidos++;
    if (tipoIngresso == 2){
        b->meiasVendidas++;
    }

    printf("\n[-] ATENDIMENTO CONCLUIDO:\n");
    printf("    \nUsuario: %s (id: %d) [%s]\n", atendido->nome, atendido->id, atendido->fa ? "Fa" : "Geral");
    printf("    \nTipo de ingresso: %s\n", (tipoIngresso == 2) ? "Meia entrada" : "Inteira");
    printf("    \nIngressos vendidos: %d/%d (Meias: %d/%d)\n", b->totalVendidos, LIMITE_TOTAL, b->meiasVendidas, LIMITE_MEIA);

    free(atendido);
}

void imprimirFila (fila *f, const char *titulo) {
    if (f->inicio == NULL){
        printf("\n[i] Estado da fila %s: [Vazia]\n", titulo);
        return;
    }

    printf("\n--- ESTADO ATUAL DA FILA %s (%d pessoas) ---\n", titulo, f->tamanho);
    usuario *atual = f->inicio;
    int pos = 1;

    while (atual != NULL) {
        printf("   %d lugar -> ID:%d | Fa: %s\n", pos++, atual->id, atual->fa ? "Sim" : "Nao");
        atual = atual->next;
    }
}

int main() {
    fila *filaFas = criarfila();
    fila *filaGeral = criarfila();
    bilheteria bilheteria = {0, 0};

    int proximoId = 101;

    int opcao = -1;

    while (opcao != 0) {
        printf("1 Entrar na fila (novo usuario)\n");
        printf("2 Atender Proximo da fila (comprar)\n");
        printf("3 Visualizar filas Atuais\n");
        printf("4 Consultar Status dos Ingressos\n");
        printf("0 Sair do sistema\n");
        printf("Escolha uma opcao: \n");
        scanf("%d", &opcao);
        getchar();

        switch (opcao) {
            case 1: {
                char nome [50];
                int respFan;

                printf("Digite seu nome: ");
                fgets(nome, sizeof(nome), stdin);
                nome[strcspn(nome, "\n")] = '\0';

                printf("Voce e membro do fa clube? (1- sim | 2- nao): ");
                scanf("%d", &respFan);

                enfileirar(filaFas, filaGeral, proximoId++, nome, respFan == 1);
                break;
            }

            case 2: {
                if (filaFas->inicio == NULL && filaGeral->inicio == NULL){
                    printf("\n[!] Nao ha usuarios na fila para atendimento!\n");
                    break;
                }

                int tipoIngresso;
                printf("Escolha o tipo de ingresso (1- inteira | 2- meia): ");
                scanf("%d", &tipoIngresso);

                atenderProximo(filaFas, filaGeral, &bilheteria, tipoIngresso);
                break;
            }

            case 3: {
                imprimirFila(filaFas, "DE FAS");
                imprimirFila(filaGeral, "GERAL");
                break;
            }

            case 4: {
                printf("\nTotal Vendas: %d / %d\n", bilheteria.totalVendidos, LIMITE_TOTAL);
                printf("\nMeias vendidas: %d / %d\n", bilheteria.meiasVendidas, LIMITE_MEIA);
                break;
            }

            case 0: {
                printf("\nEncerrando o sistema");
                break;
            }

            default:
            printf("\nOpcao invalida! Tente novamente.\n");
        }
    }

    return 0;
}