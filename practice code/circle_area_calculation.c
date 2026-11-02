/*
    Practice Question
    Question: Write a C program to input the radius of a circle and print its area.
    Goal: Understand the logic and write the program correctly using C syntax.
*/

#include<stdio.h>

/* Program execution starts here */
int main(){
    float pi=3.1416;
    int r;
    printf("Enter the value of r\n");
    scanf("%d", &r);

    printf("Area of circle = %.2f", pi*r*r);
    /* End of program */
    return 0;
}