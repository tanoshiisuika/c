/*
 * Assignment 2.2 - PSCL185 C Programming Lab
 * Employee salary slip generator.
 * Takes Basic Pay and computes:
 *   HRA  = 10% of Basic Pay
 *   DA   = 25% of Basic Pay
 *   Gross = Basic + HRA + DA
 *   Tax   = 20% of Gross Salary
 *   Net   = Gross - Tax
 * (Percentages can be adjusted below as specified.)
 */
#include <stdio.h>
#define HRA_PERCENTAGE  10.0f
#define DA_PERCENTAGE   25.0f
#define TAX_PERCENTAGE  20.0f

int main(void)
{
    float basic, hra, da, gross, tax, net;

    printf("Enter Basic Pay: Rs. ");
    scanf("%f", &basic);

    if (basic <= 0)
    {
        printf("Invalid! Basic Pay must be positive.\n");
        return 1;
    }

    hra   = basic * HRA_PERCENTAGE / 100.0f;
    da    = basic * DA_PERCENTAGE / 100.0f;
    gross = basic + hra + da;
    tax   = gross * TAX_PERCENTAGE / 100.0f;
    net   = gross - tax;

    printf("\n========== SALARY SLIP ==========\n");
    printf("Basic Pay   : Rs. %10.2f\n", basic);
    printf("HRA (%.0f%%)   : Rs. %10.2f\n", HRA_PERCENTAGE, hra);
    printf("DA  (%.0f%%)   : Rs. %10.2f\n", DA_PERCENTAGE, da);
    printf("---------------------------------\n");
    printf("Gross Salary: Rs. %10.2f\n", gross);
    printf("Tax (%.0f%%)   : Rs. %10.2f\n", TAX_PERCENTAGE, tax);
    printf("---------------------------------\n");
    printf("Net Salary  : Rs. %10.2f\n", net);
    printf("=================================\n");

    return 0;
}
