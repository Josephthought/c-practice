#include <stdio.h>
#include <string.h>

int main(void)
{
    char s[10] = "Hi";

    strcat(s, " joe");

    printf("%s\n", s);
    printf("%zu %zu\n", sizeof s, strlen(s));
    return 0;
}