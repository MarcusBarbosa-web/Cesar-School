#include <stdio.h>

int substring(char *string, char *sub);

int main(){
    char string[100];
    scanf("%99[^\n]", string);
    char sub[100];
    scanf(" %99[^\n]", sub);

    int resultado = substring(string, sub);
    printf("\n%d\n", resultado);

    return 0;
}

int substring(char *string, char *sub){
    int contador=0;
    int tamanho=0;
    int tamanhosub=0;

    while (string[tamanho] != '\0' && string[tamanho] != '\n'){
        tamanho++;
    }
    while (sub[tamanhosub] != '\0' && sub[tamanhosub] != '\n'){
        tamanhosub++;
    }

    for (int i=0; i<=tamanho - tamanhosub; i++){
        contador=0;
        for (int j=0; j<tamanhosub; j++){
            if (*(sub + j) == *(string + j + i)){
                contador++;
            }
        }
        if (contador == tamanhosub){
            return 1;
        }
    }
    return 0;
}