#include <stdio.h>
struct foo { //no saving cuz not adjacent
    unsigned int a:1;
    unsigned int b;
    unsigned int c:1;
    unsigned int d;
};

struct foo_opt {
    unsigned int a:1;
    unsigned int b:1;
    unsigned int c;
    unsigned int d;
};
int main(void)
{
    printf("%zu\n", sizeof( struct foo));
    printf("%zu\n", sizeof( struct foo_opt));
}
