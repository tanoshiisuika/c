/*
 * Assignment 10.2 - PSCL185 C Programming Lab
 * ATM transactions:
 *   Preview transaction (call by VALUE) : shows what the balance
 *                                          WOULD become; data unchanged.
 *   Confirm transaction (call by REFERENCE): updates the balance
 *                                          permanently.
 * Supports Deposit and Withdraw operations.
 */
#include <stdio.h>

void previewTransaction(float balance, float amount, char type);
void confirmTransaction(float *balance, float amount, char type);

int main(void)
{
    float balance, amount;
    char type;
    int choice;

    printf("Enter current balance: Rs. ");
    scanf("%f", &balance);

    printf("Transaction type? (D = Deposit, W = Withdraw): ");
    scanf(" %c", &type);

    printf("Enter amount: Rs. ");
    scanf("%f", &amount);

    if (amount <= 0 || (type != 'D' && type != 'W' && type != 'd' && type != 'w'))
    {
        printf("Invalid transaction!\n");
        return 1;
    }

    printf("\n1. Preview transaction only\n2. Confirm transaction\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        previewTransaction(balance, amount, type);
        printf("\nBalance remains unchanged: Rs. %.2f\n", balance);
    }
    else if (choice == 2)
    {
        confirmTransaction(&balance, amount, type);
        printf("Balance after confirmed transaction: Rs. %.2f\n", balance);
    }
    else
    {
        printf("Invalid choice!\n");
    }

    return 0;
}

/* Call by value: previews the effect without changing the balance */
void previewTransaction(float balance, float amount, char type)
{
    float projected = (type == 'D' || type == 'd')
                      ? balance + amount
                      : balance - amount;

    printf("\n--- PREVIEW (temporary) ---\n");
    if (projected < 0)
        printf("Transaction would FAIL: insufficient funds (would be Rs. %.2f)\n", projected);
    else
        printf("Balance would become: Rs. %.2f\n", projected);
}

/* Call by reference: permanently updates the balance */
void confirmTransaction(float *balance, float amount, char type)
{
    if (type == 'D' || type == 'd')
        *balance += amount;
    else if (*balance >= amount)
        *balance -= amount;
    else
        printf("Transaction FAILED: insufficient funds. Balance unchanged.\n");
}
