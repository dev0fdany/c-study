#include <stdio.h>

int main(void)
{
    enum resource {
        SHEEP,
        WHEAT,
        BRICK,
        ORE 
    };

    enum resource r = BRICK;

    if ( r == BRICK)
        printf("I'll trade you a brick for two sheep.\n");

    
}
