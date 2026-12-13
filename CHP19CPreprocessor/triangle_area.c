#include <stdio.h>
#define TRIANGLE_AREA(w, h) (0.5 * (w) * (h))

int main(void)
{
    printf("AREA: %.2f\n", TRIANGLE_AREA(15, 4));
}
