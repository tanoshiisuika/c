/*
 * Assignment 11.3 - PSCL185 C Programming Lab
 * Banking application: Deposit, Withdraw and Balance Enquiry as
 * functions; an ARRAY OF FUNCTION POINTERS invokes the chosen
 * operation from the menu.
 */
#include <stdio.h>

void deposit(float *balance);
void withdraw(float *balance);
void balanceEnquiry(float balance);

int main(void)
{
    float balance = 2000.0f;              /* opening balance   */
    int choice;

    /* Array of function pointers for menu operations 1-3 */
    void (*bankOperations[3])(float *) = {deposit, withdraw, NULL};

    while (1)
    {
        printf("\n== Simple Bank Menu ==\n");
        printf("1. Deposit\n2. Withdraw\n3. Balance Enquiry\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                (*bankOperations[0])(&balance);   /* deposit   */
                printf("Balance: Rs. %.2f\n", balance);
                break;
            case 2:
                (*bankOperations[1])(&balance);   /* withdraw  */
                printf("Balance: Rs. %.2f\n", balance);
                break;
            case 3:
                balanceEnquiry(balance);          /* enquiry   */
                break;
            case 4:
                printf("Thank you for banking!\n");
                return 0;
            default:
                printf("Invalid choice!\n");
        }
    }
}

void deposit(float *balance)
{
    float amount;
    printf("Enter deposit amount: Rs. ");
    scanf("%f", &amount);
    if (amount <= 0)
        printf("Invalid deposit amount!\n");
    else
        *balance += amount;
}

void withdraw(float *balance)
{
    float amount;
    printf("Enter withdrawal amount: Rs. ");
    scanf("%f", &amount);
    if (amount <= 0)
        printf("Invalid withdrawal amount!\n");
    else if (amount > *balance)
        printf("Insufficient balance!\n");
    else
        *balance -= amount;
}

void balanceEnquiry(float balance)
{
    printf("Current balance: Rs. %.2f\n", balance);
}
