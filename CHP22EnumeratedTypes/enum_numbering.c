#include <stdio.h>

int main(void)
{
    enum { // respectively 0-4
        SHEEP,
        WHEAT,
        WOOD,
        BRICK,
        ORE 
    };

    enum {
        A, // 0, default starting value
        B, // 1
        C=4, // 4, manually set
        D, // 5
        E, // 6
        F=3, // 3, manually set
        G, // 4
        H // 5
    };
    printf("%d, %d\n", C, A);
    printf("%d, %d\n", SHEEP, BRICK);
}
