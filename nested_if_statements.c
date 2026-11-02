/*
    Program name: Nested If Statements
    What this program does:
        Useful for learning multi-condition checks using nested if statements.
*/

#include <stdio.h>

/* Program execution starts here */
int main() {
    int userUserAge = 25;
char citizen = 'Y';

if (userUserAge >= 18) {
    if (citizen == 'Y') {
        printf("You are eligible to vote.");
    } else {
        printf("You are not a citizen, so you cannot vote.");
    }
} else {
    printf("You are not old enough to vote.");
}
}