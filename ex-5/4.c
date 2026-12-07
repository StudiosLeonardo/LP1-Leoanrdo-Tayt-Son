#include <stdio.h>

// prototypes
void troca(int *x, int *y);

int main(void)
{
    int x = 10, y = 20;
    troca(&x, &y);
    printf("%d %d\n", x, y);

    return 0;
}

void troca(int *x, int *y)
{
    int tmp = *x;
    *x = *y;
    *y = tmp;
}