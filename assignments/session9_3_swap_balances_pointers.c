/*
 * Assignment 9.3 - PSCL185 C Programming Lab
 * ATM: two account balances are swapped temporarily for validation.
 * Accepts two balances and swaps them using a function that takes
 * POINTERS (call by reference). Displays balances before and after.
 */
#include <stdio.h>

void swap(float *a, float *b);

int main(void)
{
    float balance1, balance2;

    printf("Enter balance of Account 1: Rs. ");
    scanf("%f", &balance1);
    printf("Enter balance of Account 2: Rs. ");
    scanf("%f", &balance2);

    printf("\n----- Before Swapping -----\n");
    printf("Account 1 balance: Rs. %.2f\n", balance1);
    printf("Account 2 balance: Rs. %.2f\n", balance2);

    swap(&balance1, &balance2);       /* pass addresses */

    printf("\n----- After Swapping -----\n");
    printf("Account 1 balance: Rs. %.2f\n", balance1);
    printf("Account 2 balance: Rs. %.2f\n", balance2);
    return 0;
}

/* Swaps two balances using pointers */
void swap(float *a, float *b)
{
    float temp = *a;
    *a = *b;
    *b = temp;
}
