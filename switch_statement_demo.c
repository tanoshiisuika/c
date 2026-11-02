/*
    Program name: Switch Statement Demo
    What this program does:
        Useful for learning multi-way branching using switch cases.
*/

#include<stdio.h>
/* Program execution starts here */
int main(){
   int day = 3;

switch (day) {
    case 1:
        printf("Monday");
        break;
    case 2:
        printf("Tuesday");
        break;
    case 3:
        printf("Wednesday");
        break;
    default:
        printf("Invalid day");
}
    /* End of program */
    return 0;
}

//notuse
int mainsecond() {
    int n = 1;
 
start:
    printf("%d ", n);
    n++;
    if (n <= 5)
        goto start;
 
    return 0;
}