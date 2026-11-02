/*
    Practice: Store and report multiple student records using structures,
    arrays, enumeration values, and a function that receives a structure pointer.
*/

#include <stdio.h>

typedef enum {
    NEEDS_IMPROVEMENT,
    SATISFACTORY,
    EXCELLENT
} Performance;

typedef struct {
    int roll_number;
    char name[40];
    float marks;
} Student;

static Performance classify(float marks)
{
    if (marks >= 80.0F) {
        return EXCELLENT;
    }
    if (marks >= 50.0F) {
        return SATISFACTORY;
    }
    return NEEDS_IMPROVEMENT;
}

static void print_record(const Student *student)
{
    static const char *labels[] = {
        "Needs improvement", "Satisfactory", "Excellent"
    };
    printf("%d %-20s %6.1f  %s\n",
           student->roll_number, student->name, student->marks,
           labels[classify(student->marks)]);
}

int main(void)
{
    Student students[3];
    float total = 0.0F;

    for (size_t i = 0; i < sizeof students / sizeof students[0]; ++i) {
        printf("Enter roll number, name (one word), and marks: ");
        if (scanf("%d %39s %f",
                  &students[i].roll_number,
                  students[i].name,
                  &students[i].marks) != 3 ||
            students[i].marks < 0.0F || students[i].marks > 100.0F) {
            fprintf(stderr, "Invalid record or marks outside 0-100.\n");
            return 1;
        }
        total += students[i].marks;
    }

    puts("\nRoll  Name                 Marks  Performance");
    for (size_t i = 0; i < sizeof students / sizeof students[0]; ++i) {
        print_record(&students[i]);
    }
    printf("Class average = %.2f\n",
           total / (float)(sizeof students / sizeof students[0]));
    return 0;
}
