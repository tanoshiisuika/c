/*
    Practice Question
    Question: Write a C program to input two numbers and print 1 if a > b, otherwise 0.
    Goal: Understand the logic and write the program correctly using C syntax.
*/

#include<stdio.h>

/* Program execution starts here */
int main(){
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("%d\n", a>b);
    /* End of program */
    return 0;
}