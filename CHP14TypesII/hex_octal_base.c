#include <stdio.h>

int main(void)
{
    int a = 0x1a2b; // hexadecimal
    int b = 012;    // octal

    printf("%x\n", a);
    printf("%o\n", b);


    int c = 0b101010; // binary

    printf("%d\n", c);
}
