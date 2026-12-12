#include <stdio.h>
#include <string.h>

int main(void)
{
    char dst[10];

    int n = snprintf(dst, sizeof dst, "%s", "ABCDEFGHIJKLMNOPQRST");

    printf("%s\n", dst);
    printf("%d %zu\n", n, strlen(dst));

    return 0;
}