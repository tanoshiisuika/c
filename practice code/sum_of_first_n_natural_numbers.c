/*
    Practice Question
    Question: Write a C program to input n and print the sum of the first n natural numbers.
    Goal: Understand the logic and write the program correctly using C syntax.
*/

#include<stdio.h>

/* Program execution starts here */
int main(){
    int sum = 0, n;
    printf("Enter the value of n: ");
    scanf("%d", &n);
    for (int i = 0; i <= n; i++)
    {
        sum += i; // Add i to sum
    }
    // printf("The value of sum of first %d natural numbers is %d", n, sum);
    printf("Sum = %d", sum);
    
    /* End of program */
    return 0;
}