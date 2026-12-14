#include <stdio.h>
#define PRINT_NUMS_TO_PRODUCTS(a, b) do { \
    int product = (a) * (b); \
    for( int i = 0; i < product; i++){ \
        printf("%d\n", i); \
    } \
} while(0)

int main(void)
{
    PRINT_NUMS_TO_PRODUCTS(2, 4);
}
