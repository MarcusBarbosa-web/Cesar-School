#include <stdio.h>

void estatisticas(float *temp, int n, float *media, float *maior, float *menor);

int main(){
    int n;
    scanf("%d", &n);

    float media=0, maior=0, menor=0;

    float temp[n];
    for (int i=0; i<n; i++){
        scanf("%f", &temp[i]);
    }

    printf("\nValores antes\nMedia = %.2f\nMaior = %.2f\nMenor = %.2f\n", media, maior, menor);

    estatisticas(temp, n, &media, &maior, &menor);

    printf("\nValores depois\nMedia = %.2f\nMaior = %.2f\nMenor = %.2f\n", media, maior, menor);

    return 0;
}

void estatisticas(float *temp, int n, float *media, float *maior, float *menor){
    float soma=0;
    *maior = *temp;
    *menor = *temp;

    while (*temp != '\0'){
        if (*temp > *maior){
            *maior = *temp;
            soma += *temp;
        }
        else if (*temp < *menor){
            *menor = *temp;
            soma += *temp;
        }else{
            soma += *temp;
        }
    temp++;
    }
    *media = soma/n;
}