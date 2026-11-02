/*
 * Assignment 6.3 - PSCL185 C Programming Lab
 * Traffic light simulator using a switch statement.
 *   Red    -> Stop
 *   Yellow -> Get Ready
 *   Green  -> Go
 */
#include <stdio.h>

int main(void)
{
    char color;
    char ch;

    printf("Enter traffic light color (R/G/Y): ");
    scanf(" %c", &color);

    switch (color)
    {
        case 'R':
        case 'r':
            printf("RED    -> STOP\n");
            break;
        case 'Y':
        case 'y':
            printf("YELLOW -> GET READY\n");
            break;
        case 'G':
        case 'g':
            printf("GREEN  -> GO\n");
            break;
        default:
            printf("Invalid color entered!\n");
    }

    (void)ch;
    return 0;
}
