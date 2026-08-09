#include <stdio.h>

void frasemaiuscula(char *string);

int main(){
    char string[100];
    scanf("%99[^\n]", string);

    printf("\n%s\n", string);

    frasemaiscula(string);

    printf("%s\n", string);

    return 0;
}

void frasemaiscula(char *string){
    while(*string != '\0'){
        if (*string >= 'a' && *string <= 'z'){
            *string += -32;
        }
        string ++;
    }
}