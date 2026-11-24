#include <stdio.h>

int my_strlen( char *s){
    char *p = s;

    while ( *p != '\0')
        p++;

    return p - s;
}

int main(void)
{
    
    char s[] = "Antelopes";
    char *t = "Wombats";

    printf("%d\n", my_strlen(s));
    printf("%d\n", my_strlen(t));
}

