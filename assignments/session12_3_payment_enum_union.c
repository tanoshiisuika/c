/*
 * Assignment 12.3 - PSCL185 C Programming Lab
 * Payment system demonstrating ENUM and UNION.
 *   enum   : payment type selection (CASH, CREDIT, DEBIT)
 *   union  : stores the type-specific details (only one member
 *            holds meaningful data at a time)
 * Then displays the stored payment information.
 */
#include <stdio.h>

/* Payment types as enumeration */
enum PaymentType { CASH = 1, CREDIT, DEBIT };

/* Union stores type-specific payment details */
struct PaymentDetails
{
    enum PaymentType type;
    union
    {
        float  cashAmountPin;    /* cash: identification PIN/amount */
        char   cardNumber[17];   /* credit/debit: card number       */
        int    cvv;              /* credit: CVV                     */
        char   bankName[20];     /* debit: issuing bank             */
    } info;
};

int main(void)
{
    struct PaymentDetails payment;
    int choice;

    printf("Select payment type:\n");
    printf("1. Cash\n2. Credit\n3. Debit\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case CASH:
            payment.type = CASH;
            printf("Enter cash amount: Rs. ");
            scanf("%f", &payment.info.cashAmountPin);
            break;

        case CREDIT:
            payment.type = CREDIT;
            printf("Enter 16-digit card number: ");
            scanf("%16s", payment.info.cardNumber);
            printf("Enter CVV: ");
            scanf("%d", &payment.info.cvv);
            break;

        case DEBIT:
            payment.type = DEBIT;
            printf("Enter card number: ");
            scanf("%16s", payment.info.cardNumber);
            printf("Enter issuing bank name: ");
            scanf("%19s", payment.info.bankName);
            break;

        default:
            printf("Invalid payment type!\n");
            return 1;
    }

    /* Display payment information */
    printf("\n--------- PAYMENT INFORMATION ---------\n");
    switch (payment.type)
    {
        case CASH:
            printf("Type : CASH\nAmount: Rs. %.2f\n", payment.info.cashAmountPin);
            break;
        case CREDIT:
            printf("Type  : CREDIT\nCard  : %s\nCVV   : ****\n", payment.info.cardNumber);
            break;
        case DEBIT:
            printf("Type  : DEBIT\nCard  : %s\nBank  : %s\n",
                   payment.info.cardNumber, payment.info.bankName);
            break;
    }
    printf("Union size used: %d bytes (shared storage)\n", (int)sizeof(payment.info));
    printf("---------------------------------------\n");

    return 0;
}
