#include <stdio.h>
#include <string.h>

int main(void)
{
    char dst[10];

    strncpy(dst, "ABCDEFGHIJKLMNOPQRST", sizeof dst - 1);
    dst[sizeof dst - 1] = '\0';

    printf("%s\n", dst);
    printf("%zu %zu\n", sizeof dst, strlen(dst));
    return 0;
}