#include <stdio.h>

// prototipos
char eh_primo(int n);

int main(void)
{
    int n;
    printf("n: ");
    scanf("%i", &n);

    if (eh_primo(n))
    {
        printf("PRIMO!\n");
    }
    else
    {
        printf("NAO PRIMO!\n");
    }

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