/*
 * Assignment 5.3 - PSCL185 C Programming Lab
 * Password verification using the 'goto' statement to allow the
 * user to retry until the correct password is entered.
 * Correct password is hardcoded below (change to test).
 */
#include <stdio.h>
#include <string.h>
#define CORRECT_PASSWORD "cprogramming"

int main(void)
{
    char password[50];
    int attempts = 0;

retry:                                   /* label for goto */
    attempts++;
    printf("Enter password (attempt %d): ", attempts);
    scanf("%49s", password);

    if (strcmp(password, CORRECT_PASSWORD) != 0)
    {
        printf("Incorrect password! Try again.\n\n");
        goto retry;                      /* jump back to retry */
    }

    printf("Password correct. Access granted!\n");

    return 0;
}
