/*
    Practice Question
    Question: Write a C program to input a year and check whether it is a leap year.
    Goal: Understand the logic and write the program correctly using C syntax.
*/

#include<stdio.h>

/* Program execution starts here */
int main(){
    int year;
    printf("Enter a year\n");
    scanf("%d", &year);

    if((year %400 == 0) || (year %4 == 0 && year % 100 != 0)){
        printf("%d is a leap year\n", year);
    }
    else{
        printf("%d is not a leap year\n", year); 
    }
    /* End of program */
    return 0;
}