/*
 * Assignment 10.3 - PSCL185 C Programming Lab
 * Hospital management system demonstrating FUNCTION PROTOTYPES.
 * Registration, Billing and Report printing are declared as
 * prototypes at the top and defined after main().
 */
#include <stdio.h>

/* ---------- Function Prototypes ---------- */
void registerPatient(char name[], char phone[]);
void generateBill(int days, float wardChargePerDay, float medicineCharge);
void printReport(char name[], float billAmount);
/* ------------------------------------------ */

int main(void)
{
    char name[50], phone[15];
    int days;
    float wardRate, medicineCharge;

    registerPatient(name, phone);

    printf("Enter number of days admitted     : ");
    scanf("%d", &days);
    printf("Enter ward charge per day (Rs.)   : ");
    scanf("%f", &wardRate);
    printf("Enter medicine charges (Rs.)      : ");
    scanf("%f", &medicineCharge);

    generateBill(days, wardRate, medicineCharge);

    return 0;
}

/* Registers a patient and stores contact details */
void registerPatient(char name[], char phone[])
{
    printf("--- PATIENT REGISTRATION ---\n");
    printf("Enter patient name : ");
    scanf("%49s", name);
    printf("Enter phone number : ");
    scanf("%14s", phone);
    printf("\nPatient '%s' (Ph: %s) registered successfully.\n\n", name, phone);
}

/* Computes and displays the bill */
void generateBill(int days, float wardChargePerDay, float medicineCharge)
{
    float bill = days * wardChargePerDay + medicineCharge;

    printf("--- BILLING ---\n");
    printf("Ward charges  (%d days x Rs. %.2f)\n", days, wardChargePerDay);
    printf("Medicine      : Rs. %.2f\n", medicineCharge);
    printf("Total bill    : Rs. %.2f\n\n", bill);
}

/* Prints the final patient report */
void printReport(char name[], float billAmount)
{
    printf("--- PATIENT REPORT ---\n");
    printf("Patient Name: %s\n", name);
    printf("Amount due  : Rs. %.2f\n", billAmount);
}
