#include <stdio.h>

int main(void)
{
    char *s = "\u20ac1.23";

    printf("%s\n", s);

    char *p = "\U0001D4D1";

    printf("%s\n", p);
}
