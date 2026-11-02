/*
    Program name: Function Call Example
    What this program does:
        Useful for understanding how functions are called and how program control moves between them.
*/

//ref

#include <stdio.h>

void change(int *x) {
    *x = 10;
}

/* Program execution starts here */
int main() {
    int a = 5;
    change(&a);
    printf("%d", a); // Output: 10
    /* End of program */
    return 0;
}

//val


void change(int x) {
    x = 10;
}

int main() {
    int a = 5;
    change(a);
    printf("%d", a); // Output: 5
    return 0;
}