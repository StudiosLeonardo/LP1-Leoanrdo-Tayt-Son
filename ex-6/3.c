#include <stdio.h>

// prototypes
void medias(int *v, int *n);

int main(void)
{
    int n = 12;
    int v[] = { 70,40,50,70,80,30,60,60,90,50,70,60 };
    for (int i =0; i < n; i++)
    {
        printf("|%i", v[i]);
    }
    printf("|\n");
    
    medias(v, &n);
    for (int i =0; i < n; i++)
    {
        printf("|%i", v[i]);
    }
    printf("|\n");

    return 0;
}

void medias(int *v, int *n)
{
    for (int i = 0; i < *n; i += 2)
    {
        int m = (int)(v[i] + v[i + 1]) / 2;
        v[i / 2] = m;
    }
    *n /= 2;
}