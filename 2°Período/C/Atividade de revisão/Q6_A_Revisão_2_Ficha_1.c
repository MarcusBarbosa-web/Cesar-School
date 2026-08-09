#include <stdio.h>

int comparacaosufixo(char *string, char *sufixo);

int main(){
    char string[100];
    scanf("%99[^\n]", string);
    getchar();
    char sufixo[100];
    scanf("%99[^\n]", sufixo);

    int resultado = comparacaosufixo(string, sufixo);
    printf("\n%d\n", resultado);

    return 0;
}

int comparacaosufixo(char *string, char *sufixo){
    char *inicio = sufixo;

    int tamanho1=0, tamanho2=0;
    char *posicao = string;
    char *posicao2 = sufixo;

    while (*posicao != '\0'){
        tamanho1++;
        posicao++;
    }
    while (*posicao2 != '\0'){
        tamanho2++;
        posicao2++;
    }

    string = string + (tamanho1 - tamanho2);
    sufixo = inicio;

    while(*sufixo != '\0'){
        if (*string == *sufixo){
            string++;
            sufixo++;
        }
        else{
            return 0;
        }
    }
    return 1;
}