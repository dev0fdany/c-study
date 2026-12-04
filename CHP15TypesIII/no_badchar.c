#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    char *s = "3490";
    char *badchar;

    unsigned long int x = strtoul(s, &badchar, 10);

    if( *badchar != '\0')
        printf("%lu\n", x);
    else {
        printf("%lu\n", x);
        printf("%c\n", *badchar);
    }
}
