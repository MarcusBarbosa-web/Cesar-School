#include <stdio.h>

int comprimento(char *string);

int main(){
    char string[100];
    scanf("%99[^\n]", string);

    int quantidade = comprimento(string);
    printf("Comprimento da string: %d", quantidade);

    return 0;
}

int comprimento(char *string){
    int quantidade=0;
    while (*string != '\0'){
        quantidade++;
        string++;
    }
    return quantidade;
}