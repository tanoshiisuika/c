/*
    Program name: Assignment Operator Demo
    What this program does:
        Useful for learning how values are assigned and updated in variables.
*/

#include <stdio.h>

/* Program execution starts here */
int main() {
    int a = 10;

    a += 5;
    printf("a after += 5: %d\n", a);

    a -= 3;
    printf("a after -= 3: %d\n", a);

    a *= 2;
    printf("a after *= 2: %d\n", a);

    a /= 4;
    printf("a after /= 4: %d\n", a);

    a %= 3;
    printf("a after %%= 3: %d\n", a);

    /* End of program */
    return 0;
}