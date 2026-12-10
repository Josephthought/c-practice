#include <stdio.h>
#include <string.h>

int main(void)
{
    char buf[20] = "Hello";

    printf("%zu\n", sizeof buf);
    printf("%zu\n", strlen(buf));
    return 0;
}