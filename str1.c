#include <stdio.h>
#include <string.h>

int main(void)

{
    char src[] = "Hello";
    char dst[10];

    strcpy(dst, src);
    for (int i = 0; i < 10; i++)
        printf("%d ", dst[i]);
    printf("\n");

    printf("%s\n", dst);
    printf("%zu %zu\n", sizeof dst, strlen(dst));

    return 0;
}