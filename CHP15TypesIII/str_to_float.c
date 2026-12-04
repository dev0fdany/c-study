#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    char *p = "3.14159";
    float f;

    f  = atof(p);

    printf("%f\n", f);
}
