/*
    Practice Question
    Question: Write a C program to swap two numbers and print the values before and after swapping.
    Goal: Understand the logic and write the program correctly using C syntax.
*/

#include<stdio.h>

/* Program execution starts here */
int main(){
    int a=3, b=6;
    int temp;
    printf("Before Swap: a = %d, b = %d\n", a, b);

    // Swap a and b
    temp = a;
    a = b;
    b = temp;
    printf("After Swap: a = %d, b = %d\n", a, b);
    /* End of program */
    return 0;
}