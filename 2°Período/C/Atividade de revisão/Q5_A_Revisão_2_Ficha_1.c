#include <stdio.h>

int digitadigitos(char *string, char *digitastr);

int main(){
    char string[100], digitastr[100];
    fgets(string, 99, stdin);

    int resultado = digitadigitos(string, digitastr);
    printf("\n%s\n", digitastr);
    printf("Retorno: %d\n", resultado);

    return 0;
}

int digitadigitos(char *string, char *digitastr){
    int contador=0;

    while (*string != '\0'){
        if (*string >= '0' && *string <= '9'){
            *digitastr = *string;
            digitastr ++;
            contador++;
        }
        string++;
        *digitastr = '\0';
    }
    return contador;
}