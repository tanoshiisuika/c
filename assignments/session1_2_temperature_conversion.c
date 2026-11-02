/*
 * Assignment 1.2 - PSCL185 C Programming Lab
 * Temperature converter between Celsius and Fahrenheit using
 * symbolic constants (#define) for the conversion formulas.
 *
 *   C = (F - 32) * 5/9
 *   F = (C * 9/5) + 32
 */
#include <stdio.h>
#define FACTOR    9.0 / 5.0   /* symbolic constant: scaling factor  */
#define OFFSET    32          /* symbolic constant: freezing offset */
#define CHOICE_C_TO_F 1
#define CHOICE_F_TO_C 2

int main(void)
{
    int choice;
    double temp;

    printf("Temperature Converter\n");
    printf("---------------------\n");
    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if (choice == CHOICE_C_TO_F)
    {
        printf("Enter temperature in Celsius: ");
        scanf("%lf", &temp);
        printf("%.2f C = %.2f F\n", temp, temp * FACTOR + OFFSET);
    }
    else if (choice == CHOICE_F_TO_C)
    {
        printf("Enter temperature in Fahrenheit: ");
        scanf("%lf", &temp);
        printf("%.2f F = %.2f C\n", temp, (temp - OFFSET) / FACTOR);
    }
    else
    {
        printf("Invalid choice!\n");
    }

    return 0;
}
