/*
 * Assignment 5.2 - PSCL185 C Programming Lab
 * Print all numbers from 1 to 50 except multiples of 5,
 * demonstrating the 'continue' statement.
 */
#include <stdio.h>
#define START 1
#define END   50

int main(void)
{
    int i;

    printf("Numbers from %d to %d (skipping multiples of 5):\n", START, END);

    for (i = START; i <= END; i++)
    {
        if (i % 5 == 0)
            continue;                    /* skip this iteration */
        printf("%d ", i);
    }
    printf("\n");

    return 0;
}
