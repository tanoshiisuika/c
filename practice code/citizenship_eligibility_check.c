/*
    Practice Question
    Question: Write a C program to input userUserAge and citizenship status and print whether a person is eligible.
    Goal: Understand the logic and write the program correctly using C syntax.
*/

#include<stdio.h>

/* Program execution starts here */
int main(){
    int userUserAge, citizen;
    printf("Enter userUserAge: ");
    scanf("%d", &userUserAge);
    
    printf("Are you a citizen (1 for Yes / 0 for No): ");
    scanf("%d", &citizen);

    int eligible = (userUserAge>=18) && (citizen == 1);
    printf("%d\n", eligible);
    /* End of program */
    return 0;
}