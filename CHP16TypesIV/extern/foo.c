//zig cc foo.c bar.c -o foo
#include <stdio.h>

extern int a;

int main(void)
{
    printf("%d\n", a);

    a = 99;

    printf("%d\n", a);
}
