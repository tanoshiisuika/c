/*
    Program name: EOF Check Example
    What this program does:
        Useful for learning how to detect the end of a file while reading data.
*/

#include <stdio.h>

/* Program execution starts here */
int main()
{
    char ch; 
    FILE *fptr; 
    fptr = fopen("user.txt", "r");
    
    while (!feof(fptr))    {
        ch = fgetc(fptr);
        printf("%c", ch);
    }

    /* End of program */
    return 0;
}