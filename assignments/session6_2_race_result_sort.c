/*
 * Assignment 6.2 - PSCL185 C Programming Lab
 * Sports teacher's 100m race result sheet.
 * Accepts times/scores of all students and sorts them in
 * DESCENDING order (highest score first) using bubble sort,
 * then prints the result sheet.
 */
#include <stdio.h>
#define MAX_STUDENTS 50

int main(void)
{
    int n, i, j;
    float scores[MAX_STUDENTS], temp;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n <= 0 || n > MAX_STUDENTS)
    {
        printf("Invalid class size!\n");
        return 1;
    }

    printf("Enter the score of each student (marks/runs/points on a 100m scale):\n");
    for (i = 0; i < n; i++)
    {
        printf("Student %d: ", i + 1);
        scanf("%f", &scores[i]);
    }

    /* Bubble sort in descending order */
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - 1 - i; j++)
        {
            if (scores[j] < scores[j + 1])
            {
                temp = scores[j];
                scores[j] = scores[j + 1];
                scores[j + 1] = temp;
            }
        }
    }

    printf("\n===== 100m RACE RESULT SHEET =====\n");
    printf("Rank | Score\n");
    printf("----------------------\n");
    for (i = 0; i < n; i++)
        printf("%3d  | %8.2f\n", i + 1, scores[i]);
    printf("Best score : %.2f\n", scores[0]);
    printf("Lowest score: %.2f\n", scores[n - 1]);

    return 0;
}
