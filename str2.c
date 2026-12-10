#include <stdio.h>
#include <string.h>

int main(void)
{
    char dst[10];

    strcpy(dst, "ABCDEFGHIJKLMNOPQRST");

    printf("%s\n", dst);
    printf("%zu %zu\n", sizeof dst, strlen(dst));
    return 0;
}