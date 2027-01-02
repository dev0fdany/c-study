#include <stdio.h>
#include <stdlib.h>
#include <signal.h>

int count = 0;

void sigint_handler(int signm)
{
    signal(SIGINT, sigint_handler);
    (void)signm;

    count++;

    printf(" Count: %d\n", count);

    if (count == 2) {
        printf("Exiting!\n"); 
        exit(0);
    }
}

int main(void)
{
    signal(SIGINT, sigint_handler);
    printf("Try hitting ^C...\n");

    for(;;);
}
