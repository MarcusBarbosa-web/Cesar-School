#include <stdio.h>
#include <stdbool.h>

void imprimirVetor(int vetor[], int tamanho) {
    for (int i = 0; i < tamanho; ++i) {
        printf("%d ", vetor[i]);
    }
    printf("\n");
}

void copiarVetor(int origem[], int destino[], int tamanho) {
    for (int i = 0; i < tamanho; ++i) {
        destino[i] = origem[i];
    }
}

void bubbleSortOriginal(int vetor[], int tamanho, bool crescente, long *comparacoes, long *trocas) {
    *comparacoes = 0;
    *trocas = 0;

    for (int i = 0; i < tamanho - 1; ++i) {
        printf("\nPassada %d\n", i + 1);
        printf("Vetor no inicio da passada: ");
        imprimirVetor(vetor, tamanho);

        for (int j = 0; j < tamanho - 1; ++j) {
            bool deveTrocar = false;
            (*comparacoes)++;

            if (crescente) {
                if (vetor[j] > vetor[j + 1]) {
                    deveTrocar = true;
                }
            } else {
                if (vetor[j] < vetor[j + 1]) {
                    deveTrocar = true;
                }
            }

            if (deveTrocar) {
                printf("Trocando %d e %d\n", vetor[j], vetor[j + 1]);
                int temp = vetor[j];
                vetor[j] = vetor[j + 1];
                vetor[j + 1] = temp;
                (*trocas)++;
                imprimirVetor(vetor, tamanho);
            } else {
                printf("Sem troca entre %d e %d\n", vetor[j], vetor[j + 1]);
            }
        }
    }
    printf("--- FIM DA ORDENACAO ---\n");
    printf("Total de comparacoes: %ld | Total de trocas: %ld\n\n", *comparacoes, *trocas);
}

void bubbleSortMelhoria1(int vetor[], int tamanho, bool crescente, long *comparacoes, long *trocas) {
    *comparacoes = 0;
    *trocas = 0;

    for (int i = 0; i < tamanho - 1; ++i) {
        printf("\nPassada %d\n", i + 1);
        printf("Vetor no inicio da passada: ");
        imprimirVetor(vetor, tamanho);

        for (int j = 0; j < tamanho - 1 - i; ++j) {
            bool deveTrocar = false;
            (*comparacoes)++;

            if (crescente) {
                if (vetor[j] > vetor[j + 1]) {
                    deveTrocar = true;
                }
            } else {
                if (vetor[j] < vetor[j + 1]) {
                    deveTrocar = true;
                }
            }

            if (deveTrocar) {
                printf("Trocando %d e %d\n", vetor[j], vetor[j + 1]);
                int temp = vetor[j];
                vetor[j] = vetor[j + 1];
                vetor[j + 1] = temp;
                (*trocas)++;
                imprimirVetor(vetor, tamanho);
            } else {
                printf("Sem troca entre %d e %d\n", vetor[j], vetor[j + 1]);
            }
        }
    }
    printf("--- FIM DA ORDENACAO ---\n");
    printf("Total de comparacoes: %ld | Total de trocas: %ld\n\n", *comparacoes, *trocas);
}

void bubbleSortMelhoria2(int vetor[], int tamanho, bool crescente, long *comparacoes, long *trocas) {
    *comparacoes = 0;
    *trocas = 0;

    for (int i = 0; i < tamanho - 1; ++i) {
        bool houveTroca = false;

        printf("\nPassada %d\n", i + 1);
        printf("Vetor no inicio da passada: ");
        imprimirVetor(vetor, tamanho);

        for (int j = 0; j < tamanho - 1 - i; ++j) {
            bool deveTrocar = false;
            (*comparacoes)++;

            if (crescente) {
                if (vetor[j] > vetor[j + 1]) {
                    deveTrocar = true;
                }
            } else {
                if (vetor[j] < vetor[j + 1]) {
                    deveTrocar = true;
                }
            }

            if (deveTrocar) {
                printf("Trocando %d e %d\n", vetor[j], vetor[j + 1]);
                int temp = vetor[j];
                vetor[j] = vetor[j + 1];
                vetor[j + 1] = temp;
                (*trocas)++;

                houveTroca = true;
                imprimirVetor(vetor, tamanho);
            } else {
                printf("Sem troca entre %d e %d\n", vetor[j], vetor[j + 1]);
            }
        }

        if (!houveTroca) {
            printf("Nenhuma troca realizada na passada %d. Vetor ja ordenado!\n", i + 1);
            (*comparacoes) += 0;
            break;
        }
    }
    printf("--- FIM DA ORDENACAO ---\n");
    printf("Total de comparacoes: %ld | Total de trocas: %ld\n\n", *comparacoes, *trocas);
}

int main() {
    int melhorCaso[] = { 1, 2, 5, 8, 8 };
    int medioCaso[]  = { 5, 8, 2, 1, 8 };
    int piorCaso[]   = { 8, 8, 5, 2, 1 };
    int n = sizeof(medioCaso) / sizeof(medioCaso[0]);

    struct {
        const char *nome;
        int *vetor;
    } cenarios[3] = {
        { "MELHOR CASO (vetor ja ordenado)", melhorCaso },
        { "CASO MEDIO (vetor aleatorio)",    medioCaso  },
        { "PIOR CASO (vetor em ordem inversa)", piorCaso }
    };

    long comparacoes, trocas;
    int temp[5];

    for (int c = 0; c < 3; ++c) {
        printf("\n#########################################################\n");
        printf("CENARIO: %s\n", cenarios[c].nome);
        printf("Vetor original: ");
        imprimirVetor(cenarios[c].vetor, n);
        printf("#########################################################\n");

        printf("\n================= BUBBLE SORT ORIGINAL =================\n");
        copiarVetor(cenarios[c].vetor, temp, n);
        bubbleSortOriginal(temp, n, true, &comparacoes, &trocas);

        printf("================= BUBBLE SORT 1a MELHORIA =================\n");
        copiarVetor(cenarios[c].vetor, temp, n);
        bubbleSortMelhoria1(temp, n, true, &comparacoes, &trocas);

        printf("================= BUBBLE SORT 2a MELHORIA =================\n");
        copiarVetor(cenarios[c].vetor, temp, n);
        bubbleSortMelhoria2(temp, n, true, &comparacoes, &trocas);
    }

    return 0;
}
