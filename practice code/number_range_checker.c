/*
    Practice Question
    Question: Write a C program to input a number and print the range it belongs to (1-10, 11-20, or greater than 20).
    Goal: Understand the logic and write the program correctly using C syntax.
*/

#include<stdio.h>

/* Program execution starts here */
int main(){
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    if(num>=1 && num <=10){
        printf("Between 1 and 10\n");
    }
    else if(num>=11 && num <=20){
        printf("Between 11 and 20\n");
    } 
    else{
        printf("Greater than 20\n");
    }
    /* End of program */
    return 0;
}