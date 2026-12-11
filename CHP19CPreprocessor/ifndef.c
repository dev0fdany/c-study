#include <stdio.h>
#define EXTRA_HAPPY
//#define HAPPY


int main(void)
{
#ifdef EXTRA_HAPPY
    printf("I'm extra happy.\n");
#endif

#ifndef HAPPY
    printf("I'm just regular.\n");
#endif
    
    printf("OK!\n");
}
