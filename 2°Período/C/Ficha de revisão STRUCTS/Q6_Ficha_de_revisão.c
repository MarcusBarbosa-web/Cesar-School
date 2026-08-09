#include <stdio.h>
#include <stdlib.h>
#include <math.h> // para usar fabs

// struct ponto
typedef struct {
    float x;
    float y;
} Ponto;

// struct retangulo (composta por dois po.ntos)
typedef struct {
    Ponto p1;
    Ponto p2;
} Retangulo;

// função que calcula a área
float area_retangulo(Retangulo r){
    // diferença absoluta das coordenadas
    float base = fabs(r.p1.x - r.p2.x);
    float altura = fabs(r.p1.y - r.p2.y);

    return base * altura;
}

// função que conta quantos têm área maior que um valor
int contar_retangulos_maiores(Retangulo v[], int n, float valor){
    int contador = 0;

    for (int i = 0; i < n; i++){
        float area = area_retangulo(v[i]);

        if (area > valor){
            contador++;
        }
    }

    return contador;
}

int main(){
    int n;
    scanf("%d", &n);

    // vetor de retângulos
    Retangulo vetor[n];

    // leitura dos dados
    for (int i = 0; i < n; i++){
        scanf("%f %f", &vetor[i].p1.x, &vetor[i].p1.y);
        scanf("%f %f", &vetor[i].p2.x, &vetor[i].p2.y);
    }

    float valor;
    scanf("%f", &valor);

    // chama a função
    int resultado = contar_retangulos_maiores(vetor, n, valor);

    // imprime resultado
    printf("%d\n", resultado);

    return 0;
}