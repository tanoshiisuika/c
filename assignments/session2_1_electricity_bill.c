/*
 * Assignment 2.1 - PSCL185 C Programming Lab
 * Electricity bill calculation with slab rates:
 *   First 100 units  : Rs. 5 per unit
 *   Next  100 units  : Rs. 7 per unit
 *   Above 200 units  : Rs. 10 per unit
 *
 * Example: 250 units -> 100*5 + 100*7 + 50*10 = 1700
 */
#include <stdio.h>
#define RATE1 5    /* first 100 units  */
#define RATE2 7    /* next  100 units  */
#define RATE3 10   /* above 200 units  */
#define SLAB1 100
#define SLAB2 200

int main(void)
{
    int units;
    float bill;

    printf("Enter units consumed: ");
    scanf("%d", &units);

    if (units <= 0)
    {
        printf("Invalid units!\n");
        return 1;
    }

    if (units <= SLAB1)
        bill = units * RATE1;
    else if (units <= SLAB2)
        bill = SLAB1 * RATE1 + (units - SLAB1) * RATE2;
    else
        bill = SLAB1 * RATE1 + (SLAB2 - SLAB1) * RATE2 + (units - SLAB2) * RATE3;

    printf("\n----- Electricity Bill -----\n");
    printf("Units consumed : %d\n", units);
    printf("Bill amount    : Rs. %.2f\n", bill);

    return 0;
}
