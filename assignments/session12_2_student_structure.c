/*
 * Assignment 12.2 - PSCL185 C Programming Lab
 * Manage student information using a 'student' structure:
 * input and display of a single student's Name, USN and Marks.
 */
#include <stdio.h>

/* Student structure */
struct Student
{
    char  name[50];
    char  usn[15];
    float marks;
};

int main(void)
{
    struct Student s;

    printf("--- Enter Student Details ---\n");
    printf("Name : ");
    scanf(" %49[^\n]", s.name);
    printf("USN  : ");
    scanf("%14s", s.usn);
    printf("Marks: ");
    scanf("%f", &s.marks);

    printf("\n---------- STUDENT RECORD ----------\n");
    printf("Name : %s\n", s.name);
    printf("USN  : %s\n", s.usn);
    printf("Marks: %.2f\n", s.marks);
    printf("------------------------------------\n");

    return 0;
}
