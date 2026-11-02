/*
    Unit V: Structures, nested records, unions, enums, bit-fields, and typedef.
    Compile: gcc -std=c11 -Wall -Wextra -pedantic UNIT_V_STRUCTURES_UNIONS_ENUMS.c -o unit5
*/

#include <stdio.h>

typedef enum {
    GRADE_FAIL,
    GRADE_PASS,
    GRADE_DISTINCTION
} Grade;

typedef struct {
    unsigned int active : 1;
    unsigned int year : 7;
} EnrollmentFlags;

typedef struct {
    char city[24];
    int postal_code;
} Address;

typedef struct {
    int id;
    char name[32];
    double score;
    Address address;
    EnrollmentFlags flags;
} Student;

typedef union {
    int integer_value;
    float real_value;
    char text[16];
} DataValue;

static void print_student(const Student *student)
{
    printf("%d: %s, score %.1f, %s (%d), active=%u, year=%u\n",
           student->id, student->name, student->score,
           student->address.city, student->address.postal_code,
           student->flags.active, student->flags.year);
}

static Grade grade_for(double score)
{
    if (score >= 80.0) {
        return GRADE_DISTINCTION;
    }
    if (score >= 50.0) {
        return GRADE_PASS;
    }
    return GRADE_FAIL;
}

int main(void)
{
    Student students[] = {
        {101, "Maya", 86.5, {"Pune", 411001}, {1U, 2U}},
        {102, "Arun", 72.0, {"Chennai", 600001}, {1U, 1U}}
    };
    DataValue value;
    size_t student_count = sizeof students / sizeof students[0];

    for (size_t i = 0; i < student_count; ++i) {
        print_student(&students[i]); /* Pass the structure by pointer. */
        printf("Grade code: %d\n", (int)grade_for(students[i].score));
    }

    /* A union's members share storage; read the member most recently written. */
    value.integer_value = 42;
    printf("Union integer member: %d\n", value.integer_value);
    value.real_value = 3.5F;
    printf("Union real member: %.1f\n", value.real_value);

    printf("sizeof(Student) = %zu bytes\n", sizeof(Student));
    printf("sizeof(DataValue) = %zu bytes\n", sizeof(DataValue));
    printf("sizeof(students) = %zu bytes\n", sizeof students);
    return 0;
}
