/*
 * Assignment 7.3 - PSCL185 C Programming Lab
 * Read marks for three subjects. A function checks whether the
 * student has passed (minimum 40 in EVERY subject), and main
 * displays the average and the pass/fail result.
 */
#include <stdio.h>
#define MIN_PASS 40

int hasPassed(int m1, int m2, int m3);

int main(void)
{
    int m1, m2, m3;
    float average;

    printf("Enter marks of Subject 1: ");
    scanf("%d", &m1);
    printf("Enter marks of Subject 2: ");
    scanf("%d", &m2);
    printf("Enter marks of Subject 3: ");
    scanf("%d", &m3);

    average = (m1 + m2 + m3) / 3.0f;

    printf("\nAverage marks: %.2f\n", average);

    if (hasPassed(m1, m2, m3))
        printf("Result: PASSED (minimum %d in every subject)\n", MIN_PASS);
    else
        printf("Result: FAILED (less than %d in at least one subject)\n", MIN_PASS);

    return 0;
}

/* Returns 1 if the student has passed in every subject, else 0 */
int hasPassed(int m1, int m2, int m3)
{
    if (m1 >= MIN_PASS && m2 >= MIN_PASS && m3 >= MIN_PASS)
        return 1;
    return 0;
}
