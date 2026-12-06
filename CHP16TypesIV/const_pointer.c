#include <stdio.h>

int main(void)
{
    int x[] = {11, 22};

    const int *p = x;

    p++; // No problem with this
    
//  *p = 30; //compiler error

    int y = 10;

    int *const q = &y;

    *q = 20; // no problem but can't change pointer
   printf("%d\n", *q); 
}
