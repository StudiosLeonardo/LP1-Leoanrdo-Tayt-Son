#include <stdio.h>

// prototypes
void show(int a, int b);

int main(void)
{
    int a, b;
    printf("a: ");
    scanf("%i", &a);
    printf("b: ");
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

    *p -= 50;

    printf("Subtraiu 50\n");
    show(a, b);

    return 0;
}

void show(int a, int b)
{
    printf("a: %i\n", a);
    printf("b: %i\n", b);
}