/*
    Practice Question
    Question: Write a C program to demonstrate pre-increment and post-increment operations on a variable.
    Goal: Understand the logic and write the program correctly using C syntax.
*/

#include<stdio.h>

/* Program execution starts here */
int main(){
    int x = 5;
    printf("x = %d\n", x);
    printf("Pre-increment: %d\n", ++x);
    printf("After pre-increment: %d\n", x);
    printf("Post-increment: %d\n", x++);
    printf("After post-increment: %d\n", x);
    /* End of program */
    return 0;
}