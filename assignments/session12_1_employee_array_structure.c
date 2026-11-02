/*
 * Assignment 12.1 - PSCL185 C Programming Lab
 * Store and display details of n employees using an ARRAY OF
 * STRUCTURES: EmpID, Name and Salary.
 */
#include <stdio.h>
#define MAX_EMPLOYEES 50

/* Employee structure */
struct Employee
{
    int   empID;
    char  name[40];
    float salary;
};

int main(void)
{
    struct Employee emp[MAX_EMPLOYEES];
    int n, i;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    if (n <= 0 || n > MAX_EMPLOYEES)
    {
        printf("Invalid count!\n");
        return 1;
    }

    /* Read employee details */
    for (i = 0; i < n; i++)
    {
        printf("\nEmployee %d:\n", i + 1);
        printf("  EmpID : ");
        scanf("%d", &emp[i].empID);
        printf("  Name  : ");
        scanf(" %39[^\n]", emp[i].name);
        printf("  Salary: ");
        scanf("%f", &emp[i].salary);
    }

    /* Display all employees */
    printf("\n============== EMPLOYEE DETAILS ==============\n");
    printf("%-8s | %-30s | %10s\n", "EmpID", "Name", "Salary");
    printf("----------------------------------------------\n");
    for (i = 0; i < n; i++)
        printf("%-8d | %-30s | %10.2f\n", emp[i].empID, emp[i].name, emp[i].salary);
    printf("==============================================\n");

    return 0;
}
