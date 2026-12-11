#include <stdio.h>

int main(void)
{
#define GOATS

#ifdef GOATS
    printf("GOATS detected!\n"); //prints
#endif

#undef GOATS

#ifdef GOATS
    printf("GOATS detected, again!\n"); //does'nt print
#endif

}
