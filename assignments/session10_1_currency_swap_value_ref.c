/*
 * Assignment 10.1 - PSCL185 C Programming Lab
 * Currency exchange:
 *   Option 1 (PREVIEW)  - call by VALUE : swap is simulated on
 *                         copies, original data unchanged.
 *   Option 2 (CONFIRM)  - call by REFERENCE: swap updates the
 *                         actual currency values permanently.
 */
#include <stdio.h>

void previewSwap(float a, float b);          /* call by value     */
void confirmSwap(float *a, float *b);        /* call by reference */

int main(void)
{
    float inr, usd;
    int choice;

    printf("Enter INR amount : Rs. ");
    scanf("%f", &inr);
    printf("Enter USD amount : $");
    scanf("%f", &usd);

    printf("\n1. Preview swap (temporary)\n2. Confirm swap (permanent)\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        previewSwap(inr, usd);
        printf("\n--- After preview (originals unchanged) ---\n");
        printf("INR: Rs. %.2f | USD: $%.2f\n", inr, usd);
    }
    else if (choice == 2)
    {
        confirmSwap(&inr, &usd);
        printf("\n--- After confirm (duration values updated) ---\n");
        printf("INR: Rs. %.2f | USD: $%.2f\n", inr, usd);
    }
    else
    {
        printf("Invalid choice!\n");
    }

    return 0;
}

/* Call by value: works on copies - no real change */
void previewSwap(float a, float b)
{
    float temp = a;
    a = b;
    b = temp;
    printf("\n--- PREVIEW (temporary) ---\n");
    printf("INR: Rs. %.2f | USD: $%.2f\n", a, b);
}

/* Call by reference: actual values are swapped permanently */
void confirmSwap(float *a, float *b)
{
    float temp = *a;
    *a = *b;
    *b = temp;
    printf("\n--- CONFIRMED swap ---\n");
}
