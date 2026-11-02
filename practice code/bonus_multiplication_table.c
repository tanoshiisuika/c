/*
    Practice Question
    Question: Write a program to print the multiplication table for a given number.
    Goal: Understand the logic and write the program correctly using C syntax.
*/

#include <stdio.h>

/* Program execution starts here */
int main()
{
    for (int i = 1; i <= 10; i++)
    {
        for (int j = 1; j <= 10; j++)
        {
            printf("%d ", i * j);
        }
        printf("\n");
    }
    /* End of program */
    return 0;
}