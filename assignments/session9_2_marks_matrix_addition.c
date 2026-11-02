/*
 * Assignment 9.2 - PSCL185 C Programming Lab
 * College marks reporting: marks of n students across m subjects
 * are stored in two matrices (Exam 1 = A, Exam 2 = B).
 * The program reads both matrices and displays A, B and their sum
 * (total marks per student-subject) for reporting.
 */
#include <stdio.h>
#define MAX 25

int main(void)
{
    int A[MAX][MAX], B[MAX][MAX], TOTAL[MAX][MAX];
    int n, m, i, j;

    printf("Enter number of students (n) and subjects (m): ");
    scanf("%d %d", &n, &m);

    if (n <= 0 || m <= 0 || n > MAX || m > MAX)
    {
        printf("Invalid size!\n");
        return 1;
    }

    printf("\n--- Matrix A: Marks of Exam 1 ---\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < m; j++)
        {
            printf("Student %d, Subject %d: ", i + 1, j + 1);
            scanf("%d", &A[i][j]);
        }

    printf("\n--- Matrix B: Marks of Exam 2 ---\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < m; j++)
        {
            printf("Student %d, Subject %d: ", i + 1, j + 1);
            scanf("%d", &B[i][j]);
        }

    /* Sum of the two matrices (combined marks) */
    for (i = 0; i < n; i++)
        for (j = 0; j < m; j++)
            TOTAL[i][j] = A[i][j] + B[i][j];

    printf("\n----------- Matrix A (Exam 1) -----------\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
            printf("%6d", A[i][j]);
        printf("\n");
    }

    printf("\n----------- Matrix B (Exam 2) -----------\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
            printf("%6d", B[i][j]);
        printf("\n");
    }

    printf("\n------ TOTAL Marks (A + B) Report -------\n");
    for (i = 0; i < n; i++)
    {
        printf("Student %2d:", i + 1);
        for (j = 0; j < m; j++)
            printf("%6d", TOTAL[i][j]);
        printf("\n");
    }

    return 0;
}
