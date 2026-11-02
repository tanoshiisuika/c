/*
 * Assignment 4.2 - PSCL185 C Programming Lab
 * Railway ticket fare with age-based discounts:
 *   Age <= 5                 : FREE travel         (discount 100%)
 *   Age  6..12  (minor)      : 50% discount
 *   Age >= 60   (senior)     : 40% discount
 *   Otherwise                : full fare
 */
#include <stdio.h>
#define CHILD_LIMIT     5
#define MINOR_LIMIT    12
#define SENIOR_AGE     60
#define CHILD_DISCOUNT  1.0f   /* 100% off  */
#define MINOR_DISCOUNT  0.5f   /*  50% off  */
#define SENIOR_DISCOUNT 0.4f   /*  40% off  */

int main(void)
{
    float fare, payable;
    int age;

    printf("Enter the full ticket fare: Rs. ");
    scanf("%f", &fare);

    printf("Enter passenger age: ");
    scanf("%d", &age);

    if (age <= 0 || fare <= 0)
    {
        printf("Invalid input!\n");
        return 1;
    }

    if (age <= CHILD_LIMIT)
    {
        payable = fare * (1.0f - CHILD_DISCOUNT);       /* free travel */
        printf("Category   : Child (%d years and below) -> FREE TRAVEL\n", CHILD_LIMIT);
    }
    else if (age <= MINOR_LIMIT)
    {
        payable = fare * (1.0f - MINOR_DISCOUNT);       /* 50% off    */
        printf("Category   : Minor (%d-%d years) -> 50%% discount\n",
               CHILD_LIMIT + 1, MINOR_LIMIT);
    }
    else if (age >= SENIOR_AGE)
    {
        payable = fare * (1.0f - SENIOR_DISCOUNT);      /* 40% off    */
        printf("Category   : Senior (%d+ years) -> 40%% discount\n", SENIOR_AGE);
    }
    else
    {
        payable = fare;                                 /* full fare  */
        printf("Category   : Regular passenger -> Full fare\n");
    }

    printf("Fare to pay: Rs. %.2f\n", payable);

    return 0;
}
