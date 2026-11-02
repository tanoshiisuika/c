/*
    Practice Question
    Question: Write a C program to input a number and check whether it is even or odd.
    Goal: Understand the logic and write the program correctly using C syntax.
*/

#include<stdio.h>
/* Program execution starts here */
int main(){
    int  num;
    printf("Enter a number: \n");
    scanf("%d", &num);

    if(num%2 == 0){
        printf("%d is even.\n", num);
    } else {
        printf("%d is odd.\n", num);
    }
printf ("");
    /* End of program */
    return 0;
}