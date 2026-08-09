#include <stdio.h>
#include <stdlib.h>

typedef struct PONTO{
    int x;
    int y;
}ponto;

ponto somar_pontos(ponto a, ponto b);

int main(){
    ponto a, b;
    ponto resultado;
    scanf("%d %d", &a.x, &b.x);
    scanf("%d %d", &a.y, &b.y);

    resultado = somar_pontos(a, b);

    printf("\nsomas %d, %d", resultado.x, resultado.y);

    return 0;
}

ponto somar_pontos(ponto a, ponto b){
    ponto r;

    r.x = a.x + b.x;
    r.y = a.y + b.y;

    return r;
}