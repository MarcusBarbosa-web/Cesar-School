#include <stdio.h>
#include <stdlib.h>

char* clonar_string(char *string){
    int contador=0;

    while (string[contador] != '\0'){
        contador++;
    }

    contador = contador + 1;

    char *stringtemp = (char*) malloc(contador * sizeof(char));

    if (stringtemp == NULL){
        printf("erro no sistema");
        return NULL;
    }
    for (int i=0; i<contador; i++){
        stringtemp[i] = string[i];
    }

    return stringtemp;
}

int main(){
    char string[100];
    int contador=0;

    scanf("%s", string);

    char *stringtemp = clonar_string (string);

    printf("%s", stringtemp);

    free(stringtemp);
    stringtemp = NULL;

    return 0;
}