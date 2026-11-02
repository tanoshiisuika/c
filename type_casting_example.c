/*
    Program name: Type Casting Example
    What this program does:
        Useful for learning how data types can be converted explicitly in C.
*/

#include <stdio.h>

/* Program execution starts here */
int main() {
    int a = 5, b = 2;
    float result;

    result = (float)a / b; // cast a to float before division
    printf("Result = %.2f\n", result);

    /* End of program */
    return 0;
}