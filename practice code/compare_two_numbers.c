/*
    Practice Question
    Question: Write a C program to input two numbers and print which one is larger.
    Goal: Understand the logic and write the program correctly using C syntax.
*/

#include<stdio.h>
 /* Program execution starts here */
int main(){
    int a, b;
    printf("Enter two numbers: \n");
    scanf("%d %d", &a, &b);

if (a>b){
    printf("%d is larger\n", a);
} else {
    printf("%d is larger\n", b);
}

    /* End of program */
    return 0;
 }