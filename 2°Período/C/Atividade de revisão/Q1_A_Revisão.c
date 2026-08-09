#include <stdio.h>

int maiormedia_antes(int t);

int main() {

    int maiores_media;
    int t;
    printf("Digite quantos termos vao ter:\n");
    scanf("%d", &t);
    if (t < 2){
        return 0;
    }

    maiores_media = maiormedia_antes(t);

    printf("\n%d valores sao maiores que a media dos termos anteriores\n\n", maiores_media);

    return 0;
}

int maiormedia_antes(int t){

    int i, x, soma=0, quantidade=0, contador=0;
    float media=0;

    printf("Digite o valor 1\n");
    scanf("%d", &x);
    soma += x;
    quantidade += 1;
    media = x;

    for (i=1; i<t; i++){
        printf("Digite o proximo valor\n");
        scanf("%d", &x);

        if (x > media){
            contador += 1;
        }
        soma += x;
        quantidade += 1;
        media = (float)soma/quantidade;
        }

    return contador;
    }
