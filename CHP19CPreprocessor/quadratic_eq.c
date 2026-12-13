#include <stdio.h>
#include <math.h>

#define QUADP(a, b, c) ((-(b) + sqrt((b) * (b) - 4 * (a) * (c))) / (2 * (a)))
#define QUADM(a, b, c) ((-(b) - sqrt((b) * (b) - 4 * (a) * (c))) / (2 * (a)))

#define QUAD(a, b, c) QUADP(a, b, c), QUADM(a, b, c)


int main(void)
{
    printf("x = %.2f or x = %.2f\n", QUAD(2, 10, 5));
}
