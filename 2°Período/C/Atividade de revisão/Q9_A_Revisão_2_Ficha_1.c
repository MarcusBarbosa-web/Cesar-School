#include <stdio.h>

int removeocorrencia(char *string, char letraremove);

int main(){
    char string[100];
    scanf("%99[^\n]", string);
    char letraremove;
    scanf(" %c", &letraremove);

    int resultado = removeocorrencia(string, letraremove);
    printf("%s", string);
    printf("\n%d\n", resultado);

    return 0;
}

int removeocorrencia(char *string, char letraremove){
    char *escrita = string;
    char *leitura = string;
    int contador = 0;

    while (*leitura != '\0'){
        if (*leitura == letraremove){
            contador++;
        }else{
            *escrita = *leitura;
            escrita++;
        }
        leitura++;
    }
    *escrita = '\0';
    return contador;
}