#include <stdio.h>

void swap( int *restrict a, int *restrict b)
{
    int t;

    t = *a;
    *a = *b;
    *b = t; 

}

int main(void)
{
    int x = 10 , y = 20;

    swap(&x, &y);

    volatile int *p; // might change, reasongs outside the program
}
