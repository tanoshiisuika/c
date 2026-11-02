/*
    Practice Question
    Question: Write a C program to show integer division and floating-point division results.
    Goal: Understand the logic and write the program correctly using C syntax.
*/

#include<stdio.h>

/* Program execution starts here */
int main(){
    int a = 5, b = 2;
    int intResult = a/b;
    float floatResult = (float)a/b;
    printf("Integer division result: %d\n", intResult);
    printf("Floating-point division result: %.2f\n", floatResult);
    /* End of program */
    return 0;
}