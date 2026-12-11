#include <stdio.h>
#define HAPPY_FAC 1

int main(void)
{
#if HAPPY_FAC == 0
    printf("I'm not happy.\n");
#elif HAPPY_FAC == 1
    printf("I'm just regular.\n");
#else
    printf("I'm extra happy.\n");
#endif

    printf("OK!\n");
}
