/*
    Practice: Recursive greatest common divisor and function-pointer selection.
    Run with optional command-line arguments to see argc and argv in action.
*/

#include <stdio.h>

typedef int (*operation_fn)(int, int);

static int greatest_common_divisor(int left, int right)
{
    return right == 0 ? left : greatest_common_divisor(right, left % right);
}

static int add(int left, int right)
{
    return left + right;
}

static int subtract(int left, int right)
{
    return left - right;
}

int main(int argc, char *argv[])
{
    int left;
    int right;
    char choice;
    operation_fn operation;

    printf("Program received %d command-line argument(s).\n", argc - 1);
    if (argc > 1) {
        printf("First argument: %s\n", argv[1]);
    }

    printf("Enter two integers and + or - (example: 18 12 +): ");
    if (scanf("%d %d %c", &left, &right, &choice) != 3) {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    if (choice == '+') {
        operation = add;
    } else if (choice == '-') {
        operation = subtract;
    } else {
        fprintf(stderr, "Operator must be + or -.\n");
        return 1;
    }

    printf("Selected operation result = %d\n", operation(left, right));
    printf("GCD = %d\n", greatest_common_divisor(left, right));
    return 0;
}
