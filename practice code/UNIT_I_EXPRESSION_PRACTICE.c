/*
    Practice: Read two numbers and an operator, then evaluate the expression.
    Try: 12 / 5, then change the calculation to integer division and compare.
*/

#include <stdio.h>

int main(void)
{
    double left;
    double right;
    char operator;

    printf("Enter an expression (example: 12.5 * 2): ");
    if (scanf("%lf %c %lf", &left, &operator, &right) != 3) {
        fprintf(stderr, "Expected: number operator number.\n");
        return 1;
    }

    switch (operator) {
        case '+':
            printf("Result = %.2f\n", left + right);
            break;
        case '-':
            printf("Result = %.2f\n", left - right);
            break;
        case '*':
            printf("Result = %.2f\n", left * right);
            break;
        case '/':
            if (right == 0.0) {
                fprintf(stderr, "Cannot divide by zero.\n");
                return 1;
            }
            printf("Result = %.2f\n", left / right);
            break;
        default:
            fprintf(stderr, "Use +, -, *, or /.\n");
            return 1;
    }
    return 0;
}
