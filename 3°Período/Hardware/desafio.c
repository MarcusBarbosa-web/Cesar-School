#include <stdio.h>

int main(void)
{
    float soma_float = 0.0f;
    double soma_double = 0.0;

    for (int i = 0; i < 1000000; i++) {
        soma_float  += 0.1f;
        soma_double += 0.1;
    }

    printf("soma_float  = %.10f\n", soma_float);
    printf("soma_double = %.10f\n", soma_double);
    printf("esperado    = 100000.0000000000\n\n");

    printf("erro_float  = %.10f\n", soma_float - 100000.0f);
    printf("erro_double = %.10f\n", soma_double - 100000.0);

    return 0;
}