#include <stdio.h>
#include <stdlib.h>


int main(){
    char string[100], string2[100];
    int tamanho=0, tamanho2=0;

    printf("\nDigite a primeira string\n");
    scanf("%s", string);
    printf("\nDigite a segunda string\n");
    scanf("%s", string2);

    while (string[tamanho] != '\0'){
        tamanho++;
    }

    while (string2[tamanho2] != '\0'){
        tamanho2++;
    }

    char *resultado;
    resultado = (char*) malloc((tamanho + tamanho2 + 1) * sizeof(char));

    for (int i=0; i<tamanho; i++){
        resultado[i] = string[i];
    }

    for (int i=0; i<tamanho2; i++){
        resultado[tamanho + i] = string2[i];
    }
    resultado[tamanho + tamanho2] = '\0';

    printf("\nString concatenada...\n");
    for (int i=0; i<tamanho+tamanho2; i++){
        printf("%c", resultado[i]);
    }

    free(resultado);
    resultado = NULL;

    return 0;
}