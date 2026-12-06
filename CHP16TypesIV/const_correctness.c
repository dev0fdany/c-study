#include <stdio.h>

int main(void)
{
    const int x = 20;
    int *p = &x;

    *p = 40;

    printf("%d\n", x);

}
