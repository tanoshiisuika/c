/*
    Practice Question
    Question: Write a C program to input two numbers and print their sum, difference, product, quotient, and remainder.
    Goal: Understand the logic and write the program correctly using C syntax.
*/

#include<stdio.h>

/* Program execution starts here */
int main(){
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d", &a);
    scanf("%d", &b);
    printf("Sum = %d\nDifference = %d\nProduct = %d\nQuotient = %d\nRemainder = %d\n", a+b, a-b, a*b, a/b, a%b );
    /* End of program */
    return 0;
}