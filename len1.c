#include <stdio.h>
#include <string.h>

int main(void)
{
    char s[]= "hello";

    printf("%zu\n", sizeof(s));
    printf("%zu\n", strlen(s));

    return 0;
}