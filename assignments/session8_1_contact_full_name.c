/*
 * Assignment 8.1 - PSCL185 C Programming Lab
 * Basic mobile contact manager:
 * Manually combines first and last names (char-by-char concat,
 * no strcat) into a full name, and verifies the result does not
 * exceed a specified display limit (20 characters).
 */
#include <stdio.h>
#define MAX_NAME     50
#define DISPLAY_LIMIT 20

int main(void)
{
    char firstName[MAX_NAME], lastName[MAX_NAME], fullName[2 * MAX_NAME];
    int i = 0, j = 0, len = 0;

    printf("Enter first name : ");
    scanf("%49s", firstName);
    printf("Enter last name  : ");
    scanf("%49s", lastName);

    /* Manually copy first name */
    while (firstName[i] != '\0')
        fullName[len++] = firstName[i++];

    fullName[len++] = ' ';          /* add space between names */

    j = 0;
    /* Manually append last name */
    while (lastName[j] != '\0')
        fullName[len++] = lastName[j++];

    fullName[len] = '\0';           /* terminate the full name */

    printf("\nFull name       : %s\n", fullName);
    printf("Display limit   : %d characters\n", DISPLAY_LIMIT);
    printf("Length of name  : %d characters\n", len);

    if (len <= DISPLAY_LIMIT)
        printf("Status          : OK - name fits the display limit\n");
    else
        printf("Status          : TOO LONG - exceeds display limit (show as %.20s...)\n",
               fullName);

    return 0;
}
