/*
    Practice Question
    Question: Write a C program to input n and calculate its factorial.
    Goal: Understand the logic and write the program correctly using C syntax.
*/

#include<stdio.h>

/* Program execution starts here */
int main(){
    int n;
    int factorial = 1;
    printf("Enter the value of n: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        factorial *= i;
    }
    printf("The value of factorial %d is %d\n", n, factorial);
     
    /* End of program */
    return 0;
}