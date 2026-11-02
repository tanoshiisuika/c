/*
    Program name: Recursion Example
    What this program does:
        Useful for understanding recursive function calls and repeated problem solving.
*/

#include <stdio.h>

int factorial(int n) {
    if (n == 0)
        return 1;
    else
        return n * factorial(n - 1);
}

/* Program execution starts here */
int main() {
    int num = 5;
    printf("Factorial of %d = %d", num, factorial(num));
    /* End of program */
    return 0;
}