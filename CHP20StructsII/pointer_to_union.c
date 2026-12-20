#include <stdio.h>

union foo {
    int a, b, c, d, e, f;
    float g, h;
    char i, j, k, l;
};

int main(void)
{
    union foo x;

    int *foo_int_p = (int *)&x;
    float *foo_float_p = (float *)&x;
    
    x.a = 12;
    printf("%d\n", x.a);
    printf("%d\n", *foo_int_p);

    x.g = 3.14159;
    printf("%f\n", x.g);
    printf("%f\n", *foo_float_p);

}
