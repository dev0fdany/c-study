#include <stdio.h>
#include <string.h>

int main(void)
{
    char *s = "\u20ac1.23";

    printf("%s\n", s);
    printf("%zu\n", strlen(s));
}
