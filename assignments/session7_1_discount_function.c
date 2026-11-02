/*
 * Assignment 7.1 - PSCL185 C Programming Lab
 * E-commerce discount calculator.
 * discount(amount) computes the discount and RETURNS it to main,
 * which then displays the final payable amount.
 *
 * Slabs:
 *   <  1000  : no discount (0%)
 *   1000-4999: 5%
 *   5000-9999: 10%
 *   >= 10000 : 15%
 */
#include <stdio.h>

float discount(float amount);

int main(void)
{
    float amount, disc, payable;

    printf("Enter order amount: Rs. ");
    scanf("%f", &amount);

    disc = discount(amount);
    payable = amount - disc;

    printf("\nOrder amount    : Rs. %.2f\n", amount);
    printf("Discount        : Rs. %.2f\n", disc);
    printf("Payable amount  : Rs. %.2f\n", payable);

    return 0;
}

/* Computes discount based on order amount and returns it */
float discount(float amount)
{
    if (amount < 1000.0f)
        return amount * 0.00f;
    else if (amount < 5000.0f)
        return amount * 0.05f;
    else if (amount < 10000.0f)
        return amount * 0.10f;
    else
        return amount * 0.15f;
}
