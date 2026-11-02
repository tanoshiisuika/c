/*
    Practice Question
    Question: Write a C program to print the value of x repeatedly with different messuserUserAges.
    Goal: Understand the logic and write the program correctly using C syntax.
*/

#include<stdio.h>

/* Program execution starts here */
int main(){
    int x = 10;
    printf("Initial value: %d\n", x);

    x +=5;
    printf("The value of x now is: %d\n", x);

    x-=3;
    printf("The value of x now is: %d\n", x);

    x*=2;
    printf("The value of x now is: %d\n", x);

    x/=4;
    printf("The value of x now is: %d\n", x);

    x%=3;
    printf("The value of x now is: %d\n", x);
    /* End of program */
    return 0;
}