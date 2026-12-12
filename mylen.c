#include <stdio.h>
#include <string.h>

size_t my_strlen(const char *s)
{

    size_t n = 0;

    while( s != '\0')
    {
        size_t ++;
    }

    return n;

}

int main(void)
{
    printf("%zu\n", my_strlen("Hello"));
    printf("%zu\n", my_strlen(""));
    printf("%zu\n", my_strlen("Hi Joe"));

    return 0;
}