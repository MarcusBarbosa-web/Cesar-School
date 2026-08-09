#include <stdio.h>

char *cifra_cesar(char *string, int valor);

int main() {
    char string[100];
    int valor=0;

    fgets(string, 99 ,stdin);
    scanf("%d", &valor);

    printf("Antes da alteracao: %s\n", string);

    cifra_cesar(string, valor);

    printf("Depois da alteracao: %s\n", string);

    return 0;
}

char *cifra_cesar(char *string, int valor){
    char *inicio = string;
    while (*string != '\0'){
        *string += valor;
        string++;
    }
    return inicio;
}