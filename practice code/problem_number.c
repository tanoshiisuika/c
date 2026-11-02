/*
    Practice Question
    Question: Write a C program to input a number and perform the required operation for the given task.
    Goal: Understand the logic and write the program correctly using C syntax.
*/

#include<stdio.h>

/* Program execution starts here */
int main(){
    int n;
    do{
        printf("Enter a number: ");
        scanf("%d", &n);
        // printf("\n");
    } while (n != 0);
    
    /* End of program */
    return 0;
}