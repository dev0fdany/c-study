#include <stdio.h>

int main(void)
{
    float x = 1.2345e-3f;
    double y = 1.2345e8;

    printf("%e\n", x);
    printf("%f\n", x);
    printf("%e\n", y);
    printf("%f\n", y);

}
