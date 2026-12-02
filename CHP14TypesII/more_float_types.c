#include <stdio.h>
#include <float.h>

int main(void)
{

    float f = 3.14159f;
    float g = 0.00000265358f;

    printf("%.5f\n", f);
    printf("%.11f\n", g);

    // Now add them up
    f += g;
    // 3.14159265358 is what f _should_ be
    printf("%.11f\n", f);
    // 3.14159274101 -- wrong!

}
