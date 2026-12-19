#include <stdio.h>

int main(void)
{
    float a = 0.1, b = 0.2;
    float soma = a + b;
    printf("soma = %.20f\n", soma); // 20 casas!
    printf("0.3  = %.20f\n", 0.3);
    printf("iguais? = %s\n", (soma == 0.3) ? "SIM" : "NAO");
    printf("diferença = %.20f\n", soma - 0.3);
    return 0;
}