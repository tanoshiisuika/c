/*
    Practice Question
    Question: Write a program to input score and display the correct result category.
    Goal: Understand the logic and write the program correctly using C syntax.
*/

#include <stdio.h>

/* Program execution starts here */
int main() {
    int score;
    printf("Enter score: ");
    scanf("%d", &score);

    switch (score / 10) {
        case 10:
        case 9:
            printf("Result A\n");
            break;
        case 8:
        case 7:
            printf("Result B\n");
            break;
        case 6:
            printf("Result C\n");
            break;
        default:
            printf("Result D\n");
    }

    /* End of program */
    return 0;
}
