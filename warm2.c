#include <stdio.h>

void add_copy(int n)
{
    n = n + 10;
}
void add_ptr(int *n)
{
    *n = *n + 10;
}

int main(void)
{
    int x = 5;

    add_copy(x);
    printf("%d\n", x);

    add_ptr(&x);
    printf("%d\n", x);
    return 0;
}