#include <stdio.h>

void counter(void)
{
    static int count = 1;

    printf("This has been called %d time(s)\n", count);

    count++;
}

int main(void)
{
    counter();
    counter();
    counter();
    counter();
}
