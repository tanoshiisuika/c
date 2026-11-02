/*
    Practice Question
    Question: Write a C program to find the sum of even numbers between 1 and 20.
    Goal: Understand the logic and write the program correctly using C syntax.
*/

#include<stdio.h>

/* Program execution starts here */
int main(){
    int n; 
    int sum = 0;
    for (int i = 1; i <= 20; i++)
    {
        if(i%2 != 0){
            continue;
        }
        sum += i;
    }
    printf("The sum of even numbers between 1 and 20 is %d\n", sum );
    
    /* End of program */
    return 0;
}