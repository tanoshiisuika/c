/*
 * Assignment 1.3 - PSCL185 C Programming Lab
 * Simple Interest calculator with input validation.
 * Reads principal, rate and time and accepts only positive values.
 *
 *       SI = (P * R * T) / 100
 */
#include <stdio.h>

int main(void)
{
    float principal, rate, time, interest;

    /* Input principal with validation */
    do
    {
        printf("Enter principal amount (positive): ");
        scanf("%f", &principal);
        if (principal <= 0)
            printf("Invalid! Principal must be positive.\n");
    } while (principal <= 0);

    /* Input rate with validation */
    do
    {
        printf("Enter rate of interest (positive): ");
        scanf("%f", &rate);
        if (rate <= 0)
            printf("Invalid! Rate must be positive.\n");
    } while (rate <= 0);

    /* Input time with validation */
    do
    {
        printf("Enter time in years (positive): ");
        scanf("%f", &time);
        if (time <= 0)
            printf("Invalid! Time must be positive.\n");
    } while (time <= 0);

    interest = (principal * rate * time) / 100.0f;

    printf("\n----- Simple Interest Report -----\n");
    printf("Principal      : Rs. %.2f\n", principal);
    printf("Rate           : %.2f %% per annum\n", rate);
    printf("Time           : %.2f years\n", time);
    printf("Simple Interest: Rs. %.2f\n", interest);
    printf("Total Amount   : Rs. %.2f\n", principal + interest);

    return 0;
}
