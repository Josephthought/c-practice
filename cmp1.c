#include <stdio.h>
#include <string.h>

int main(void)
{

    char a[] = "bat";
    char b[] = "cat";

    printf("%d\n", a == b);
    printf("%d\n", strcmp(a, b));
    printf("%d\n", strcmp("cat", "dog") < 0);

    return 0;
}