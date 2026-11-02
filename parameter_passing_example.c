/*
    Program name: Parameter Passing Example
    What this program does:
        Useful for understanding how values are passed to functions as arguments.
*/

#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

/* Program execution starts here */
int main() {
    int sum = add(5, 3);
    printf("Sum = %d", sum);
    /* End of program */
    return 0;
}