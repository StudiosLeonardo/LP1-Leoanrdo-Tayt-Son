#include <stdio.h>

// prototipos
char eh_primo(int n);
void todos_primos(int n);

int main(void)
{
    int n;
    printf("n: ");
    scanf("%i", &n);

    todos_primos(n);

    return 0;
}

char eh_primo(int n)
{
    if (n < 2)
    {
        return 0;
    }

    for (int i = 2; i*i <= n; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }

    return 1;
}

void todos_primos(int n)
{
    printf("Primos:\n");

    for (int i = 1; i <= n; i++)
    {
        if (eh_primo(i))
        {
            printf("%i\n", i);
        }
    }
}