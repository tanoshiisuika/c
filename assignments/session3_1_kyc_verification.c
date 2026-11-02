/*
 * Assignment 3.1 - PSCL185 C Programming Lab
 * KYC (Know Your Customer) verification.
 * Reads a unique ID of a known document type and verifies it
 * against existing records stored in the program.
 * Displays "Verified" if a match is found, otherwise "Not Verified".
 */
#include <stdio.h>
#include <string.h>

/* Existing customer records */
const char *records[] = {
    "ABCDE1234F",           /* PAN            */
    "123456789012",         /* Aadhaar        */
    "APAAR20241199",        /* APAAR ID       */
    "KA0120230004567",      /* Driving License*/
    "P1234567"              /* Passport       */
};
#define NUM_RECORDS 5

int main(void)
{
    char id[20];
    int i, found = 0;

    printf("Identity document types supported: PAN, Aadhaar, APAAR, DL, Passport\n");
    printf("Enter your ID for KYC verification: ");
    scanf("%19s", id);

    for (i = 0; i < NUM_RECORDS; i++)
    {
        if (strcmp(id, records[i]) == 0)
        {
            found = 1;
            break;
        }
    }

    if (found)
        printf("Verified: KYC successful. ID matches existing records.\n");
    else
        printf("Not Verified: ID not found in records.\n");

    return 0;
}
