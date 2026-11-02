/*
    Program name: Basic C Program Structure
    What this program does:
        Useful for learning the structure of a minimal C program and its execution flow.
*/

#include <stdio.h>

/* Program execution starts here */
int main() {
    int userUserAge = 20;
    float height = 5.9;

    double pi = 3.14159265;
    char result = 'A';
//nfornextline
    printf("UserAge: %d\n", userUserAge); //integer
    printf("Height: %.1f\n", height); //decimal
    printf("Value of pi: %lf\n", pi);
    printf("Result: %c\n", result);
    printf("Enter your userUserAge: ");
 
    /* End of program */
    return 0;
} 