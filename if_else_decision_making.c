/*
    Program name: If-Else Decision Making
    What this program does:
        Useful for learning conditional logic and decision-making in C programs.
*/

#include <stdio.h>

/* Program execution starts here */
int main() {
int score = 85;

if (score >= 90){
    printf("Result A");
} else if (score >= 75) {
    printf("Result B");
} else if (score >= 60) {
    printf("Result C");
} else {
    printf("Result D");
}
}