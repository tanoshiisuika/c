/*
    Program name: Function Definition Demo
    What this program does:
        Useful for learning how functions are declared, defined, and called.
*/

#include <stdio.h>

void greet() {
    printf("Hello, World!");
}

/* Program execution starts here */
int main() {
    greet(); // function call
    /* End of program */
    return 0;
}

// Function definition
void greet() {
    printf("Hello from a function!");
}