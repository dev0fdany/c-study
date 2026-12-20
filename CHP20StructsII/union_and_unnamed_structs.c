#include <stdio.h>
union foo {
    struct {
        int x, y;
    } a;
    struct {
        int z, w;
    } b;
};

int main(void)
{
    union foo f;
    f.a.x = 1;
    f.a.y = 2;
    f.b.z = 3;
    f.b.w = 4;

    printf("%d %d %d %d\n", f.a.x, f.a.y, f.b.z, f.b.w);
}
