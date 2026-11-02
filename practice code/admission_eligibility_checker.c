/*
    Practice Question
    Question: Write a C program to input score in Math, Physics, and Chemistry and check admission eligibility.
    Goal: Understand the logic and write the program correctly using C syntax.
*/

#include <stdio.h>

/* Program execution starts here */
int main() {
    int math, physics, chemistry;
    printf("Enter score in Math, Physics, Chemistry: ");
    scanf("%d %d %d", &math, &physics, &chemistry);

    int total = math + physics + chemistry;

    if (math >= 60) {
        if (physics >= 50) {
            if (chemistry >= 40) {
                if (total >= 200) {
                    printf("Eligible for admission\n");
                } else {
                    printf("Total score less than 200\n");
                }
            } else {
                printf("Chemistry score too low\n");
            }
        } else {
            printf("Physics score too low\n");
        }
    } else {
        printf("Math score too low\n");
    }

    /* End of program */
    return 0;
}
