#include <stdio.h>
#include <stdlib.h>

#define max 100

typedef struct node{
    struct node *next;
    int value;
}node;

int soma_digitos(int v[], int n){
    if (n == 0){
        return 0;
    }

    return v[n-1] + soma_digitos(v, n-1);
}

int contapares(int v[], int n){
    if(n == 0){
        return v[0];
    }

    int e_par;
    if(v[n-1] %2 == 0){
        e_par = 1;
    }else{
        e_par = 0;
    }

    return contapares(v, n) + e_par;
}

int esta_no_vetor(int v[], int n, int x){
    if(n == 0){
        return 0;
    }

    if(v[n] == x){
        return 1;
    }

    return esta_no_vetor(v, n-1, x);
}

void imprime_inverso(int v[], int inicio, int fim){
    if(inicio >= fim){
        return;
    }

    int temp;
    temp = v[inicio];
    v[inicio] = v[fim];
    v[fim] = temp;

    return imprime_inverso(v, inicio+1, fim-1);
}

int soma_linha(int m[][max], int linha, int coluna, int n){
    if(coluna < 0){
        return 0;
    }

    return m[linha][coluna] + soma_linha(m, linha, coluna-1, n);
}

int tamanho(node *head){
    if(head == NULL){
        return 0;
    }

    return 1 + tamanho(head->next);
}

int soma_lista(node *head){
    if(head == NULL){
        return 0;
    }

    return head->value + soma_lista(head->next);
}

int busca_lista(node *head, int x){
    if(head == NULL){
        return 0;
    }

    if(head->value == x){
        return 1;
    }

    return busca_lista(head->next, x); 
}

int maior_elemento(int m[][max], int linha, int coluna, int n){
    if(linha == n){
        return m[linha-1][coluna];
    }

    if(coluna == n){
        return maior_elemento(m, linha+1, 0, n);
    }

    int ultimo_menor = maior_elemento(m, linha, coluna+1, n);

    if(ultimo_menor < m[linha][coluna]){
        return m[linha][coluna];
    }else{
        return ultimo_menor;
    }
}



int main(){


    return 0;
}