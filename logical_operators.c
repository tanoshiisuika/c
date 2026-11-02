/*
    Program name: Logical Operators
    What this program does:
        Useful for learning how conditions are combined using &&, ||, and !.
*/

#include <stdio.h>

/* Program execution starts here */
int main() {
    int a = 5, b = 10;

    printf("a == b: %d\n", a == b);
    printf("a != b: %d\n", a != b);
    printf("a > b: %d\n", a > b);
    printf("a < b: %d\n", a < b);

    printf("(a < b) && (b < 20): %d\n", (a < b) && (b < 20));
    printf("(a > b) || (b < 20): %d\n", (a > b) || (b < 20));
    printf("!(a == b): %d\n", !(a == b));

    /* End of program */
    return 0;
}