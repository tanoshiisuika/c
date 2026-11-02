/*
    Practice Question
    Question: Write a C program to input two numbers a and b and print their sum.
    Goal: Understand the logic and write the program correctly using C syntax.
*/

#include<stdio.h>

/* Program execution starts here */
int main(){
    int a, b;
    printf("Enter the value of a: ");
    scanf("%d", &a);
    printf("Enter the value of b: ");
    scanf("%d", &b);

    printf("Sum = %d", a+b);
    /* End of program */
    return 0;
}