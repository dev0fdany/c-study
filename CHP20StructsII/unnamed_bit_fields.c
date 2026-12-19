#include <stdio.h>

struct foo {
    unsigned char a:2;
    unsigned char :5;
    unsigned char b:1;
};

int main(void)
{
    printf("%zu\n", sizeof( struct foo));
}
