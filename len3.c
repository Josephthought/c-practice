#include <stdio.h>
#include <string.H>

int main(void)
{
    char t[] = {'H', 'i', '\0'};

    printf("%zu\n", sizeof t);
    printf("%zu\n", strlen(t));

    return 0;
}