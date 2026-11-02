/*
    Program name: Looping Concepts
    What this program does:
        Useful for understanding how repetition is implemented using loops.
*/

#include <stdio.h>
//while
/* Program execution starts here */
int main() {
    int i = 1;

    while (i <= 5) {
        printf("%d\n", i);
        i++;
    }

    /* End of program */
    return 0;
}
//for

int main2() {
    for (int i = 1; i <= 5; i++) {
        printf("%d\n", i);
    }
    return 0;
}
//do while
int main3() {
    int i = 1;

    do {
        printf("%d\n", i);
        i++;
    } while (i <= 5);

    return 0;
}

//nested loop

int main4() {
    for (int i = 1; i <= 3; i++) {
        for (int j = 1; j <= 3; j++) {
            printf("(%d, %d) ", i, j);
        }
        printf("\n");
    }
    return 0;
}

//infinite loop
int main5() {
    while (1) {
        printf("This is an infinite loop. Press Ctrl+C to exit.\n");
    }

    return 0;
}   

//break statement
int main6() {       
    for (int i = 1; i <= 10; i++) {
        if (i == 5) {
            break; // Exit the loop when i is 5
        }
        printf("%d\n", i);
    }

    return 0;
}       

//continue statement        
int main7() {
    for (int i = 1; i <= 10; i++) {
        if (i % 2 == 0) {
            continue; // Skip even numbers
        }
        printf("%d\n", i);
    }

    return 0;
