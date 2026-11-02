/*
    Practice Question
    Question: Write a C program to print a number sequence using a loop.
    Goal: Understand the logic and write the program correctly using C syntax.
*/

#include <stdio.h>

/* Program execution starts here */
int main() {
    int i = 1;

start:
    printf("%d ", i);
    i++;

    if (i <= 5) {
        goto start;
    }

    /* End of program */
    return 0;
}
