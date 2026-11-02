/*
    Program name: Simple Input/Output Practice
    What this program does:
        Useful for beginner practice with basic C input and output operations.
*/

#include <stdio.h>

/* Program execution starts here */
int main() {
      // This is a single-line comment
 /* This is a multi-line comment */
    
    int userUserAge;
    float pay;

    printf("Enter your userUserAge: ");
    scanf("%d", &userUserAge);   // %d is format specifier for int

    printf("Enter your pay: ");
    scanf("%f", &pay); // %f is format specifier for float

    printf("You are %d years old and your pay is %.2f\n", userUserAge, pay);

    /* End of program */
    return 0;
}