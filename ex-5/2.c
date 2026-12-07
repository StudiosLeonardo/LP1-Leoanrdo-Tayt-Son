#include <stdio.h>

// prototypes
void show(int a, int b);
void compra(int *conta, int valor);

int main(void)
{
    int a, b;
    printf("Conta A: ");
    scanf("%i", &a);
    printf("Conta B: ");
    scanf("%i", &b);

    int *p;
    if (a > b)
    {
        p = &a;
    }
    else
    {
        p = &b;
    }

    compra(p, 500);

    show(a, b);

    return 0;
}

void compra(int *conta, int valor)
{
    printf("%i reais debitados.\n", valor);
    *conta -= valor;
}

void show(int a, int b)
{
    printf("Conta A: %i\n", a);
    printf("Conta B: %i\n", b);
}