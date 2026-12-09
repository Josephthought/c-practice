#include <stdio.h>

int main(void)
{
    int a[4] = {10,20, 30, 40};
    int *p = a;

    printf("%d\n", a[2]);
    printf("%d\n", *(p + 1));
    printf("%d\n", p[3]);
    printf("%d\n", *p + 1);

    return 0;
}