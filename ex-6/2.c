#include <stdio.h>

// prototypes
void show_vet(int *v, int n);
void remover(int *v, int n, int i);

int main(void)
{
    int v[5];
    int i;
    for (i = 0; i < 5; i++)
    {
        printf("Valor %i: ", i);
        scanf("%i", (v + i));
    }

    show_vet(v, 5);

    printf("Indice para remover: ");
    scanf("%i", &i);
    remover(v, 5, i);

    show_vet(v, 5);

    return 0;
}

void remover(int *v, int n, int i)
{
    if (i < 0 || i >= n)
    {
        printf("Indice invalido.\n");
        return;
    }

    for (int j = i; j < n - 1; j++)
    {
        v[j] = v[j + 1];
    }

    v[n - 1] = 0;
}

void show_vet(int *v, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("|%i", v[i]);
    }
    printf("|\n");
}