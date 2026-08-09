#include <stdio.h>

void contar_caracteres(char *string, int *vogais, int *consoantes);

int main(){
    char string[100];
    int vogais=0, consoantes=0;

        scanf("%s", string);

    contar_caracteres(string, &vogais, &consoantes);
    printf("Tem %d Vogais e %d Consoantes", vogais, consoantes);
    
    return 0;
}

void contar_caracteres(char *string, int *vogais, int *consoantes){
    while (*string != '\0'){
        if (*string >= 'a' && *string <= 'z'){
            if (*string == 'a' || *string == 'e' || *string == 'i' || *string == 'o' || *string == 'u'){
                (*vogais) ++;
            }
            else{
                (*consoantes) ++;
            }
        }
        string ++;
    }
}