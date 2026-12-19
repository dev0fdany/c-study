#include <stdio.h>
struct foo {
    unsigned int a:1;
    unsigned int b:2;
    unsigned int :0;
    unsigned int c:3;
    unsigned int d:4;

};

int main(void)
{
    printf("%zu\n", sizeof( struct foo));
}
