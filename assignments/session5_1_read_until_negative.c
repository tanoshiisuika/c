/*
 * Assignment 5.1 - PSCL185 C Programming Lab
 * Read numbers continuously from the user and stop reading when a
 * negative number is entered (sentinel-controlled loop).
 */
#include <stdio.h>

int main(void)
{
    int num, count = 0;
    long sum = 0;

    printf("Enter numbers (a negative number stops input):\n");

    while (1)
    {
        scanf("%d", &num);

        if (num < 0)
        {
            printf("Negative number %d entered. Stopping input.\n", num);
            break;
        }

        sum += num;
        count++;
    }

    printf("\nTotal numbers read : %d\n", count);
    printf("Sum              : %ld\n", sum);
    if (count > 0)
        printf("Average          : %.2f\n", (float)sum / count);

    return 0;
}
