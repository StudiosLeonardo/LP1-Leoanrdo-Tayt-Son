#include <stdio.h>

// prototypes
void preenche (int *v, int n);
float media (int *v, int n);

int main(void)
{
    int n;
    printf("n: ");
    scanf("%i", &n);
    if (n < 0 || n > 100)
    {
        printf("'n' invalido.\n");
        return 1;
    }

    int v[100];
    preenche(v, n);
    float m = media(v, n);
    printf("Media: %.2f\n", m);

    return 0;
}

void preenche (int *v, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("Valor %i: ", i + 1);
        scanf("%i", (v + i));
    }
}

float media (int *v, int n)
{
    if (n == 0)
    {
        return 0;
    }

    int s = 0;
    for (int i = 0; i < n; i++)
    {
        s += *(v + i);
    }

    return (float)s / (float)n;
}