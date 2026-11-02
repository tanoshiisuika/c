/*
 * Assignment 3.2 - PSCL185 C Programming Lab
 * Grade evaluation using preprocessor macros as an efficient
 * control structure (no cascaded comparisons needed at runtime).
 *
 *   A : >= 90
 *   B : 75 - 89
 *   C : 60 - 74
 *   D : 50 - 59
 *   F : <  50
 */
#include <stdio.h>
#define GRADE_A 90
#define GRADE_B 75
#define GRADE_C 60
#define GRADE_D 50

int main(void)
{
    int marks;

    printf("Enter student's marks (0-100): ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks! Enter between 0 and 100.\n");
        return 1;
    }

    if (marks >= GRADE_A)
        printf("Grade: A\n");
    else if (marks >= GRADE_B)
        printf("Grade: B\n");
    else if (marks >= GRADE_C)
        printf("Grade: C\n");
    else if (marks >= GRADE_D)
        printf("Grade: D\n");
    else
        printf("Grade: F\n");

    return 0;
}
