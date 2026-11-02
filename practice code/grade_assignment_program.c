/*
    Practice Question
    Question: Write a program to input score and display the corresponding result.
    Goal: Understand the logic and write the program correctly using C syntax.
*/

#include <stdio.h>

/* Program execution starts here */
int main()
{
    int score;
    printf("Enter score: ");
    scanf("%d", &score);

    if (score >= 90){
        printf("Result A\n");
    }
    else if (score >= 75){
        printf("Result B\n");
    }
    else if (score >= 60){
        printf("Result C\n");
    }
    else{
        printf("Result D\n");
    }
    /* End of program */
    return 0;
}