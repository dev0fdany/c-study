#include <stdio.h>


void foo( const int x)
{
    printf("%d\n", x + 30); // does'nt modify x
}
int main(void)
{
    const int x = 4;

//   x = 5;  // can't assign to a constant

    int y = 5;
    foo(y);

    printf("%d\n", y);
}
